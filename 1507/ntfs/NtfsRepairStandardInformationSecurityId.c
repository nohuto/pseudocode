/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01A68B8 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // r14
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // r12
  _DWORD *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 v21[2]; // [rsp+70h] [rbp-38h] BYREF

  LODWORD(v21[0]) = 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL);
  if ( *(_QWORD *)(a5 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  a6 = v14;
  v15 = a4 - (_DWORD)a3;
  LODWORD(v13) = v13 + 52;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            *(void **)(a5 + 16),
            7,
            v21,
            4,
            7,
            (__int64 *)(a4 + (unsigned int)v13),
            4,
            v12 << v11,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(v10 + 344));
  NtfsRestartChangeValue((__int64)a3, v15, v13, v21, 4u, 0);
  LOBYTE(v16) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
  if ( v16 )
  {
    v17 = *(_QWORD *)(a2 + 192);
    a5 = v17;
    *(_DWORD *)(a2 + 248) = 0;
    if ( LODWORD(v21[0]) )
    {
      v18 = NtfsCacheSharedSecurityBySecurityId(a1, v10, v21[0]);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 672));
      *(_QWORD *)(a2 + 192) = v18;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 672));
      *(_DWORD *)(a2 + 248) = v21[0];
    }
    if ( v17 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 672));
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)&a5);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 672));
    }
    v14 = a6;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 192) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 672));
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)(a2 + 192));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 672));
    }
    *(_DWORD *)(a2 + 248) = 0;
    if ( LODWORD(v21[0]) )
    {
      *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v10, v21[0]);
      *(_DWORD *)(a2 + 248) = v21[0];
    }
  }
  v19 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 0x100u;
    *(_DWORD *)(v19 + 4) |= 3u;
    *(_DWORD *)(v19 + 8) |= 0x800u;
    *(_DWORD *)(v19 + 12) |= 1u;
    *(_QWORD *)(v19 + 88) |= 0x10000000uLL;
    *(_QWORD *)(v19 + 96) |= 0x800000uLL;
    LODWORD(v20) = v14;
    NtfsRepairLogAddMsg(v19, 25011, L"%I64x%x", *(_QWORD *)(a2 + 8), v20);
  }
}
