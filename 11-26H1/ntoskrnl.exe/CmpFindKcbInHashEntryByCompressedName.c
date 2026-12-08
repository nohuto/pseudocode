/*
 * XREFs of CmpFindKcbInHashEntryByCompressedName
 * Callers:
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorAdvance
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 */

__int64 __fastcall CmpFindKcbInHashEntryByCompressedName(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned __int16 a5)
{
  int v5; // r10d
  __int64 v7; // rsi
  __int64 i; // rdi
  __int64 v11; // rax
  unsigned __int16 v12; // cx
  int v13; // eax
  UNICODE_STRING v15; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_DWORD *)(a1 + 1656) - 1;
  v7 = 0LL;
  v15 = 0LL;
  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 1648)
                      + 24LL * (((101027 * (a2 ^ (a2 >> 9))) ^ ((101027 * (a2 ^ (a2 >> 9))) >> 9)) & v5)
                      + 16); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == a2 && *(_QWORD *)(i + 56) == a3 )
    {
      v11 = *(_QWORD *)(i + 64);
      v12 = *(_WORD *)(v11 + 24);
      if ( (*(_DWORD *)(v11 + 12) & 1) != 0 )
      {
        v13 = CmpCompareTwoCompressedNames(a4, a5, (unsigned __int8 *)(v11 + 26), v12);
      }
      else
      {
        v15.Buffer = (wchar_t *)(v11 + 26);
        v15.Length = v12;
        v15.MaximumLength = v12;
        v13 = CmpCompareCompressedName(&v15, a4, a5, 1);
      }
      if ( !v13 )
      {
        return i - 16;
      }
    }
  }
  return v7;
}
