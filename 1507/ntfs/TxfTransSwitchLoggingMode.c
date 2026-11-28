/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C01DA894
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C01D8CB8 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  NTSTATUS appended; // ebx
  int v7; // r8d
  unsigned int v8; // r9d
  char v10; // [rsp+50h] [rbp-328h]
  int v11; // [rsp+54h] [rbp-324h] BYREF
  char v12; // [rsp+58h] [rbp-320h]
  __int64 v13; // [rsp+60h] [rbp-318h]
  int v14; // [rsp+68h] [rbp-310h]
  __int64 v15; // [rsp+78h] [rbp-300h] BYREF
  _DWORD *v16; // [rsp+80h] [rbp-2F8h] BYREF
  int v17; // [rsp+88h] [rbp-2F0h]
  _DWORD *v18; // [rsp+90h] [rbp-2E8h] BYREF
  int v19; // [rsp+98h] [rbp-2E0h]
  LONGLONG rgcbReservation[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  _BYTE v21[48]; // [rsp+B0h] [rbp-2C8h] BYREF
  _DWORD v22[20]; // [rsp+E0h] [rbp-298h] BYREF
  _BYTE v23[4]; // [rsp+130h] [rbp-248h] BYREF
  int v24; // [rsp+134h] [rbp-244h]
  int v25; // [rsp+138h] [rbp-240h]
  int v26; // [rsp+2BCh] [rbp-BCh]

  v13 = a1;
  memset(v21, 0, 40);
  v10 = 0;
  v12 = 0;
  v11 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v23);
  NtfsSetIrpContextVcb((__int64)v23, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v4);
  v25 |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    v26 |= 0x40u;
  TxfTransFreeze(a1, 0);
  v12 = 1;
  v5 = *(_DWORD *)(a1 + 16);
  v14 = v5 & 0x40;
  if ( (v5 & 0xA0) != 0 )
  {
    if ( (v5 & 1) == 0 || !a2 )
    {
      appended = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 3216158;
LABEL_8:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, v7);
        goto LABEL_9;
      }
      goto LABEL_9;
    }
  }
  else if ( !a2 )
  {
    if ( (v5 & 0x9000000) != 0 )
      goto LABEL_18;
LABEL_14:
    if ( (v5 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_9;
    }
    appended = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 3216178;
      goto LABEL_8;
    }
LABEL_9:
    v11 = appended;
    goto LABEL_37;
  }
  if ( (v5 & 0x9000000) != 0 )
    goto LABEL_14;
LABEL_18:
  if ( (v5 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_9;
    v7 = 3216198;
    goto LABEL_8;
  }
  if ( (v5 & 0x40) == 0 )
    goto LABEL_28;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v23);
  v24 |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               2u,
               rgcbReservation,
               0,
               0LL);
  v11 = appended;
  v24 &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_37;
  memset(v22, 0, sizeof(v22));
  LOWORD(v22[0]) = 3;
  v22[1] = 19;
  v16 = v22;
  v17 = 80;
  TxfTransWriteLogArray(a1, (unsigned int)&v16, 1, 4, (__int64)v23, 0, 0, 0, (__int64)&v11);
  appended = v11;
  if ( v11 < 0 )
  {
    if ( v11 != -1073741670 && v11 != -1073741801 )
    {
      v8 = 3216295;
LABEL_27:
      TxfHardErrorFcn((__int64)v23, *(_QWORD *)(a1 + 208), appended, v8);
    }
  }
  else
  {
LABEL_28:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v14 )
    {
      appended = v11;
      goto LABEL_37;
    }
    v18 = v22;
    v19 = 80;
    TxfTransWriteLogArray(a1, (unsigned int)&v18, 1, 4, (__int64)v23, 0, 0, 0, (__int64)&v11);
    appended = v11;
    if ( v11 < 0 && v11 != -1073741670 && v11 != -1073741801 )
    {
      v8 = 3216355;
      goto LABEL_27;
    }
  }
LABEL_37:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v10 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      appended = -1072103403;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103403, 3216402);
    }
  }
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v15 = a1;
  TxfDereferenceTransaction(&v15, 1);
  v25 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v23, 0LL);
  return (unsigned int)appended;
}
