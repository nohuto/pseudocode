/*
 * XREFs of NtfsCommonQueryOpen
 * Callers:
 *     NtfsFilterCallbackQueryOpen
 *     NtfsNetworkOpenCreate
 * Callees:
 *     memset
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfMarshalTransactionForCreate
 */

char __fastcall NtfsCommonQueryOpen(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // r12
  NTSTATUS v9; // eax
  GUID *v10; // rsi
  unsigned __int8 *v11; // rbx
  ULONG_PTR v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // edi
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-170h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-168h] BYREF
  _OWORD v18[2]; // [rsp+50h] [rbp-158h] BYREF
  __int64 v19; // [rsp+70h] [rbp-138h]
  _QWORD v20[37]; // [rsp+80h] [rbp-128h] BYREF
  GUID *v21; // [rsp+1C0h] [rbp+18h] BYREF
  char v22; // [rsp+1C8h] [rbp+20h]

  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v8 = 1;
  v22 = 0;
  memset(v20, 0, 0xF0uLL);
  v21 = 0LL;
  v20[17] = a2;
  LODWORD(v20[19]) = a4;
  v20[18] = a3;
  v20[22] = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (*(_DWORD *)(v20[22] + 16LL) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0895u);
    }
    Irp->IoStatus.Status = STATUS_INVALID_PARAMETER;
    return 0;
  }
  else
  {
    v9 = NtfsInitializeIrpContextInternal(Irp, 1, 0, &v21);
    if ( v9 < 0 )
    {
      Irp->IoStatus.Status = v9;
      return 0;
    }
    else
    {
      v10 = v21;
      v11 = &v21->Data4[4];
      LowLimit[1] = (unsigned __int64)&v21->Data4[4];
      *(_DWORD *)&v21->Data4[4] |= 0x10000u;
      KeEnterCriticalRegion();
      v12 = NtfsInitializeTopLevelIrp((__int64)v18, 0, *(_QWORD *)v10[6].Data4);
      NtfsUpdateIrpContextWithTopLevel((__int64)v10, v12);
      TxfMarshalTransactionForCreate((__int64)v10, (__int64)v20);
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x4800 )
      {
        v13 = NtfsCommonCreateOnNewStack((__int64)v10, (__int64)Irp, (__int64)v20);
      }
      else
      {
        v13 = NtfsCommonCreate((__int64)v10, Irp, (__int64)v20);
      }
      v14 = v13;
      if ( v13 == 260 || v13 == -1073741740 )
      {
        v8 = 0;
        if ( v13 != -1073741740 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xA0908u);
          }
          v14 = -1073741740;
        }
      }
      *(_DWORD *)v11 &= ~0x10000u;
      if ( NtfsStatusDebugFlags
        && v14
        && v14 != 294
        && v14 - 298 > 1
        && v14 < 0xFFFFFFED
        && v14 != -1073741608
        && v14 != -1073741802
        && v14 != -1073741807
        && v14 + 2147483643 > 1
        && v14 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v10, v14, 0xA0912u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v10, 0LL, v14, 0, (v14 & 0x80000000) == 0);
      if ( v20[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v20[23]);
        v20[23] = 0LL;
      }
      KeLeaveCriticalRegion();
      Irp->IoStatus.Status = v14;
      return v8;
    }
  }
}
