/*
 * XREFs of NtfsFileIsInExpression @ 0x1401D6870
 * Callers:
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFileIsInExpression(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  bool v4; // cf
  __int16 v5; // ax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_DWORD *)a3 < 0x10u;
  v8 = 0LL;
  v7 = 0LL;
  if ( v4 )
    return 0;
  WORD1(v8) = 2 * *(unsigned __int8 *)(a2 + 64);
  LOWORD(v8) = WORD1(v8);
  *((_QWORD *)&v8 + 1) = a2 + 66;
  v5 = 2 * *(unsigned __int8 *)(a3 + 80);
  *((_QWORD *)&v7 + 1) = a3 + 82;
  WORD1(v7) = v5;
  LOWORD(v7) = v5;
  return FsRtlIsNameInUnUpcasedExpression(&v8, &v7, a4, a1);
}
