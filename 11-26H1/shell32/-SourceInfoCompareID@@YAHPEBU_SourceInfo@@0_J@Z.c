/*
 * XREFs of ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18058DA0C
 * Callers:
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z @ 0x1800E8330 (-Search@-$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SourceInfoCompareID(const struct _SourceInfo *a1, const struct _SourceInfo *a2, int a3)
{
  __int64 result; // rax

  if ( a1 )
    a3 = *(_DWORD *)a1;
  if ( a3 == *(_DWORD *)a2 )
    return 0LL;
  result = 1LL;
  if ( a3 < *(_DWORD *)a2 )
    return 0xFFFFFFFFLL;
  return result;
}
