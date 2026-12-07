/*
 * XREFs of NtfsFsdPnp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonPnp
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, _IRP *a2)
{
  int v2; // esi
  int v3; // ebx
  GUID *v4; // rdi
  __int64 v5; // rdx
  __int64 VcbFromIrp; // r8
  int v7; // ecx
  char v8; // dl
  ULONG_PTR v9; // r14
  bool v10; // sf
  _OWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  PIRP Irp; // [rsp+98h] [rbp+10h] BYREF
  char v15; // [rsp+A0h] [rbp+18h] BYREF
  GUID *v16; // [rsp+A8h] [rbp+20h] BYREF

  Irp = a2;
  v2 = 0;
  v3 = 0;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v15 = 0;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL) == 1
    || *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL) == 2
    || (v7 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 184) + 1LL) - 3, *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL) == 3)
    || (v8 = 3, v7 == 20) )
  {
    v8 = 0;
  }
  v9 = NtfsInitializeTopLevelIrp((__int64)v12, v8, VcbFromIrp);
  while ( 1 )
  {
    if ( v3 >= 0 && !v4 )
    {
      NtfsInitializeIrpContextInternal(Irp, 1, 1, &v16);
      v4 = v16;
      NtfsUpdateIrpContextWithTopLevel((__int64)v16, v9);
      goto LABEL_9;
    }
    if ( v3 != -1073741432 )
    {
      break;
    }
    NtfsCheckpointForLogFileFull((__int64)v4);
LABEL_9:
    if ( v4 )
    {
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    }
    v3 = NtfsCommonPnp((__int64)v4, (__int64 *)&Irp, &v15);
  }
  if ( v3 == -1073741608 )
  {
    goto LABEL_9;
  }
  if ( !v15 )
  {
    goto LABEL_29;
  }
  NtfsAcquireExclusiveVcb((__int64)v4, *(_QWORD *)v4[6].Data4, 1);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v4[6].Data4 + 260LL));
  NtfsReleaseVcbCheckDelete((__int64)v4, *(_QWORD *)v4[6].Data4);
  *(_DWORD *)&v4->Data4[4] &= ~0x10000u;
  if ( !NtfsStatusDebugFlags || v3 == 294 )
  {
LABEL_26:
    v10 = v3 < 0;
  }
  else
  {
    v10 = v3 < 0;
    if ( v3 )
    {
      if ( (unsigned int)(v3 - 298) > 1
        && (unsigned int)v3 < 0xFFFFFFED
        && v3 != -1073741802
        && v3 != -1073741807
        && (unsigned int)(v3 + 2147483643) > 1
        && v3 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v4, v3, 0x3600CBu);
      }
      goto LABEL_26;
    }
  }
  LOBYTE(v2) = !v10;
  NtfsExtendedCompleteRequestInternal((__int64)v4, 0LL, v3, 1, v2);
LABEL_29:
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
