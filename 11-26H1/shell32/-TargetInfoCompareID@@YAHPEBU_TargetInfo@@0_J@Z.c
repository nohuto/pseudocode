/*
 * XREFs of ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18058DA34
 * Callers:
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800E82CC (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TargetInfoCompareID(const struct _TargetInfo *a1, const struct _TargetInfo *a2, unsigned int a3)
{
  if ( a1 )
    a3 = *(_DWORD *)a1;
  if ( a3 == *(_DWORD *)a2 )
    return 0LL;
  else
    return a3 < *(_DWORD *)a2 ? -1 : 1;
}
