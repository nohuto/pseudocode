/*
 * XREFs of TxfResolvePrimaryLinkConflict @ 0x140111494
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 */

void __fastcall TxfResolvePrimaryLinkConflict(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 Scb; // r14
  char v8; // r15
  __int64 v9; // rdi
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  Scb = a4;
  v8 = 0;
  v10[0] = 0;
  v11 = 0LL;
  v9 = *(_QWORD *)(a4 + 184);
  if ( *(_DWORD *)a5 == *(_DWORD *)(v9 + 8) )
  {
    v11 = *(_QWORD *)(a4 + 184);
  }
  else
  {
    v9 = TxfCreateAndAcquireFcb(a1, 0, (__int64)v10);
    v11 = v9;
    Scb = NtfsCreateScb(a1, v9, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
    v8 = v10[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
    NtfsRemoveLinkViaFlags(a1, 0LL, 0LL);
  NtfsUpdateFileNameFlags(a1, a3, Scb, a5, 0);
  if ( v8 )
    NtfsReleaseFcbEx(a1, v9, 0);
}
