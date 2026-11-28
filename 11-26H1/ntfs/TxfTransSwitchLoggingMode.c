/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1401122D4
 * Callers:
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  char v4; // r15
  ULONG_PTR v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // esi
  NTSTATUS appended; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  int v13; // [rsp+50h] [rbp-378h] BYREF
  char v14; // [rsp+54h] [rbp-374h]
  char v15; // [rsp+55h] [rbp-373h]
  __int64 v16; // [rsp+58h] [rbp-370h]
  __int64 *v17; // [rsp+60h] [rbp-368h] BYREF
  int v18; // [rsp+68h] [rbp-360h]
  _DWORD *v19; // [rsp+70h] [rbp-358h] BYREF
  int v20; // [rsp+78h] [rbp-350h]
  LONGLONG rgcbReservation[2]; // [rsp+80h] [rbp-348h] BYREF
  _OWORD v22[2]; // [rsp+90h] [rbp-338h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-318h]
  _DWORD v24[20]; // [rsp+C0h] [rbp-308h] BYREF
  __int64 v25[82]; // [rsp+110h] [rbp-2B8h] BYREF

  v16 = a1;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v4 = 0;
  v14 = 0;
  v15 = 0;
  memset(v24, 0, sizeof(v24));
  v13 = 0;
  v17 = v25;
  memset(v25, 0, sizeof(v25));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v17) )
    *((_WORD *)v17 + 1) = 656;
  NtfsSetIrpContextVcb((__int64)v25, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v5 = NtfsInitializeTopLevelIrp((__int64)v22, 3, v25[13]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v25, v5);
  HIDWORD(v25[1]) |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    HIDWORD(v25[54]) |= 0x40u;
  TxfTransFreeze(a1, 0LL);
  v15 = 1;
  v7 = *(_DWORD *)(a1 + 16);
  v8 = v7 & 0x40;
  if ( (v7 & 0xA0) != 0 )
  {
    if ( (v7 & 1) == 0 || !a2 )
    {
      appended = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3216123;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v10);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
  }
  else if ( !a2 )
  {
    if ( (v7 & 0x9000000) != 0 )
      goto LABEL_20;
LABEL_16:
    if ( (v7 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 3216143;
      goto LABEL_10;
    }
LABEL_11:
    v13 = appended;
    goto LABEL_39;
  }
  if ( (v7 & 0x9000000) != 0 )
    goto LABEL_16;
LABEL_20:
  if ( (v7 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v10 = 3216163;
    goto LABEL_10;
  }
  if ( (v7 & 0x40) == 0 )
    goto LABEL_29;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v25);
  HIDWORD(v25[0]) |= 0x200u;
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
  v13 = appended;
  HIDWORD(v25[0]) &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_39;
  LOWORD(v24[0]) = 3;
  v24[1] = 19;
  v17 = (__int64 *)v24;
  v18 = 80;
  TxfTransWriteLogArray(a1, (unsigned int)&v17, 1, 4, (__int64)v25, 0, 0, 0, (__int64)&v13);
  appended = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -1073741670 && v13 != -1073741801 )
    {
      v11 = 3216260;
LABEL_37:
      TxfHardErrorFcn((__int64)v25, *(_QWORD *)(a1 + 208), appended, v11);
LABEL_38:
      appended = v13;
    }
  }
  else
  {
LABEL_29:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v8 )
      goto LABEL_38;
    v19 = v24;
    v20 = 80;
    TxfTransWriteLogArray(a1, (unsigned int)&v19, 1, 4, (__int64)v25, 0, 0, 0, (__int64)&v13);
    appended = v13;
    if ( v13 < 0 && v13 != -1073741670 && v13 != -1073741801 )
    {
      v11 = 3216320;
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v4 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x3113EFu);
      v13 = -1072103403;
    }
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v17 = (__int64 *)a1;
  LOBYTE(v6) = 1;
  TxfDereferenceTransaction(&v17, v6);
  HIDWORD(v25[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v25, 0);
  return (unsigned int)v13;
}
