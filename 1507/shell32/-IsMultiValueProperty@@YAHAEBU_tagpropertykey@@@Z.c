/*
 * XREFs of ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18000B01C
 * Callers:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x180261B50 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x180420D60 (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180501FAC (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180519004 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     GetPropertyTypeFlags @ 0x18000B03C (GetPropertyTypeFlags.c)
 */

__int64 __fastcall IsMultiValueProperty(const struct _tagpropertykey *a1)
{
  return GetPropertyTypeFlags(a1, 1LL) & 1;
}
