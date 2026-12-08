/*
 * XREFs of TxfEnumerateTxfDir
 * Callers:
 *     TxfScavengeTxfIds
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsReleaseFcbEx
 *     TxfConvertMungedNameToTxfFileId
 *     TxfConvertTxfFileIdToMungedName
 */

void __fastcall TxfEnumerateTxfDir(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v9; // r14
  __int64 i; // rbx
  char v11; // al
  __int64 v12; // rcx
  __int64 v13[46]; // [rsp+60h] [rbp-268h] BYREF
  _WORD v14[40]; // [rsp+1D0h] [rbp-F8h] BYREF
  int v15[28]; // [rsp+220h] [rbp-A8h] BYREF

  memset(v15, 0, 0x64uLL);
  v9 = 0;
  NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(a2 + 184), a2, 0);
  LOBYTE(v15[16]) = TxfConvertTxfFileIdToMungedName(a3, (__int64)&v15[16] + 2);
  memset(v14, 0, 0x44uLL);
  LOBYTE(v14[32]) = 1;
  v14[33] = 42;
  memset(v13, 0, sizeof(v13));
  v13[12] = (__int64)&v13[14];
  LOWORD(v13[41]) = 3;
  FindFirstIndexEntry(a1, a2, (__int64)v15, (__int64)v13);
  for ( i = 0LL; (unsigned int)i < 0x14; i = (unsigned int)(i + 1) )
  {
    v11 = 3;
    if ( v9 )
    {
      v11 = 7;
    }
    if ( (int)FindNextIndexEntry2((_QWORD *)a1, a2, (__int64)v14, (__int64)v13, v11, 0LL) < 0 )
    {
      break;
    }
    v9 = 1;
    v12 = *(_QWORD *)(v13[38] + 24);
    if ( *(_BYTE *)(v12 + 80) == 16 )
    {
      TxfConvertMungedNameToTxfFileId((unsigned __int16 *)(v12 + 82), 0LL, (__int64 *)(a5 + 8 * i));
    }
    else
    {
      LODWORD(i) = i - 1;
    }
  }
  *a6 = i;
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  NtfsCleanupIndexContext(a1, (__int64)v13);
}
