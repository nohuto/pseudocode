/*
 * XREFs of LfsCheckSubsequentLogPage @ 0x1401B8B38
 * Callers:
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     LfsFindLastLsn @ 0x1402A7844 (LfsFindLastLsn.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsCheckSubsequentLogPage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  __int64 v5; // rbx
  __int64 v7; // [rsp+10h] [rbp+10h]

  if ( *(_DWORD *)a2 == -1 )
    return 0;
  v4 = 0;
  if ( !*(_DWORD *)a2 )
    return 0;
  v5 = *(_QWORD *)(a2 + 8) >> *(_DWORD *)(a1 + 124);
  if ( v5 >= a4 )
    return 1;
  if ( v5 == a4 - 1 && *(_QWORD *)(a1 + 56) == a3 )
  {
    LODWORD(v7) = *(_DWORD *)(a1 + 48) & (*(_QWORD *)(a2 + 8) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                         - 3));
    HIDWORD(v7) = *(_QWORD *)(a2 + 8) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3) >> 32;
    if ( a3 != v7 && (*(__int16 *)(a1 + 422) >= 2 || !*(_DWORD *)(a2 + 60)) )
      return 1;
  }
  return v4;
}
