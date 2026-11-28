/*
 * XREFs of ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18058CC68
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008E0D0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x18058B918 (-DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CONDITIONBITSSETCACHE>::Search(HDSA *a1, const struct CONDITIONBITSSETCACHE *a2)
{
  HDSA v2; // rdi
  int i; // ebx
  const struct CONDITIONBITSSETCACHE *ItemPtr; // rax

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  for ( i = 0; i < (int)v2; ++i )
  {
    ItemPtr = (const struct CONDITIONBITSSETCACHE *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)DSACompareBitsCache(a2, ItemPtr) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
