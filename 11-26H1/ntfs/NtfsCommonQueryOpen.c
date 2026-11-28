/*
 * XREFs of NtfsCommonQueryOpen @ 0x1401A43D0
 * Callers:
 *     NtfsFilterCallbackQueryOpen @ 0x1401A4350 (NtfsFilterCallbackQueryOpen.c)
 *     NtfsNetworkOpenCreate @ 0x1401A43A0 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCommonCreateOnNewStack @ 0x1401A4040 (NtfsCommonCreateOnNewStack.c)
 *     TxfMarshalTransactionForCreate @ 0x1401A64D0 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_QWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // r12
  int v9; // eax
  __int64 v10; // rsi
  _DWORD *v11; // rbx
  ULONG_PTR v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // edi
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-170h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-168h] BYREF
  _OWORD v18[2]; // [rsp+50h] [rbp-158h] BYREF
  __int64 v19; // [rsp+70h] [rbp-138h]
  _QWORD v20[37]; // [rsp+80h] [rbp-128h] BYREF
  __int64 v21; // [rsp+1C0h] [rbp+18h] BYREF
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
  v20[22] = Irp[23];
  if ( (*(_DWORD *)(v20[22] + 16LL) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0895u);
    *((_DWORD *)Irp + 12) = -1073741811;
    return 0;
  }
  else
  {
    v9 = NtfsInitializeIrpContextInternal((_IRP *)Irp, 1, 0, &v21);
    if ( v9 < 0 )
    {
      *((_DWORD *)Irp + 12) = v9;
      return 0;
    }
    else
    {
      v10 = v21;
      v11 = (_DWORD *)(v21 + 12);
      LowLimit[1] = v21 + 12;
      *(_DWORD *)(v21 + 12) |= 0x10000u;
      KeEnterCriticalRegion();
      v12 = NtfsInitializeTopLevelIrp((__int64)v18, 0, *(_QWORD *)(v10 + 104));
      NtfsUpdateIrpContextWithTopLevel(v10, v12);
      TxfMarshalTransactionForCreate(v10, v20);
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x4800 )
        v13 = NtfsCommonCreateOnNewStack(v10, (__int64)Irp, (__int64)v20);
      else
        v13 = NtfsCommonCreate(v10, (PIRP)Irp);
      v14 = v13;
      if ( v13 == 260 || v13 == -1073741740 )
      {
        v8 = 0;
        if ( v13 != -1073741740 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xA0908u);
          v14 = -1073741740;
        }
      }
      *v11 &= ~0x10000u;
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
        NtfsStatusTraceAndDebugInternal(v10, v14, 0xA0912u);
      }
      NtfsExtendedCompleteRequestInternal(v10, 0LL, v14, 0, (v14 & 0x80000000) == 0);
      if ( v20[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v20[23]);
        v20[23] = 0LL;
      }
      KeLeaveCriticalRegion();
      *((_DWORD *)Irp + 12) = v14;
      return v8;
    }
  }
}
