/*
 * XREFs of TxfShortNameConflict @ 0x1C0049204
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 */

char __fastcall TxfShortNameConflict(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int16 v5; // ax
  char v7; // bl
  PVOID Bcb; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int16 v12; // [rsp+68h] [rbp-18h]
  __int16 v13; // [rsp+6Ah] [rbp-16h]
  __int64 v14; // [rsp+70h] [rbp-10h]
  __int64 v15; // [rsp+A0h] [rbp+20h] BYREF

  v5 = *(_WORD *)(a3 + 4);
  v10 = 0LL;
  LOWORD(v15) = 0;
  Bcb = 0LL;
  v7 = 0;
  if ( v5 )
  {
    v13 = 2 * v5;
    v12 = 2 * v5;
    if ( 2 * v5 )
      v14 = a2 + *(unsigned __int16 *)(a3 + 6);
    else
      v14 = 0LL;
    if ( (unsigned __int8)NtfsLookupEntry(a1, a4, (__int64)&v10, (__int64)&v15, 0LL, (__int64)&v11, (__int64)&Bcb, 0LL) )
    {
      if ( *(_DWORD *)v11 != *(_DWORD *)(a2 + 16) )
      {
        if ( a5 )
          *a5 = *(_QWORD *)v11;
        v7 = 1;
      }
      if ( Bcb )
        CcUnpinData(Bcb);
    }
    LOBYTE(v5) = v7;
  }
  return v5;
}
