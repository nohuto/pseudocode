/*
 * XREFs of TxfEnumerateTxfDir @ 0x1401143F0
 * Callers:
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401E7A28 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x140231650 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall TxfEnumerateTxfDir(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v9; // r14
  __int64 i; // rbx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14[56]; // [rsp+60h] [rbp-268h] BYREF
  int v15[28]; // [rsp+220h] [rbp-A8h] BYREF

  memset(v15, 0, 0x64uLL);
  v9 = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
  LOBYTE(v15[16]) = TxfConvertTxfFileIdToMungedName(a3, (char *)&v15[16] + 2);
  memset(&v14[46], 0, 0x44uLL);
  LOBYTE(v14[54]) = 1;
  WORD1(v14[54]) = 42;
  memset(v14, 0, 0x170uLL);
  v14[12] = (__int64)&v14[14];
  LOWORD(v14[41]) = 3;
  FindFirstIndexEntry(a1, a2, (int)v15, (__int64)v14);
  for ( i = 0LL; (unsigned int)i < 0x14; i = (unsigned int)(i + 1) )
  {
    v11 = 3;
    if ( v9 )
      v11 = 7;
    if ( (int)FindNextIndexEntry2(a1, a2, v11, 0LL) < 0 )
      break;
    v9 = 1;
    v12 = *(_QWORD *)(v14[38] + 24);
    if ( *(_BYTE *)(v12 + 80) == 16 )
      TxfConvertMungedNameToTxfFileId(v12 + 82, 0LL, a5 + 8 * i);
    else
      LODWORD(i) = i - 1;
  }
  *a6 = i;
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return NtfsCleanupIndexContext(a1, v14);
}
