/*
 * XREFs of LfsSearchForwardByClient @ 0x1C01E5080
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C0092DF0 (LfsFindClientNextLsn.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C00957A8 (LfsPinOrMapLogRecordHeader.c)
 *     LfsFindNextLsn @ 0x1C01E5300 (LfsFindNextLsn.c)
 */

char __fastcall LfsSearchForwardByClient(_DWORD *a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v8; // rdx
  char v9; // si
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  PVOID Bcb; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(a2 + 8);
  v15 = v8;
  Bcb = 0LL;
  v9 = 0;
  while ( (unsigned __int8)LfsFindNextLsn(a1, v8, &v16, a4) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v12 = v16;
    LfsPinOrMapLogRecordHeader(a1, v16, v10, v11, (__int64)&v17, &v15, (__int64)&Bcb, a4);
    v8 = v15;
    if ( *(_WORD *)(v15 + 28) == *(_WORD *)(a2 + 28)
      && *(_WORD *)(v15 + 30) == *(_WORD *)(a2 + 30)
      && *(_DWORD *)(v15 + 32) == 1 )
    {
      *(_QWORD *)(a2 + 8) = v15;
      *(_QWORD *)(a2 + 16) = Bcb;
      Bcb = 0LL;
      v9 = 1;
      *a3 = v12;
      break;
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v9;
}
