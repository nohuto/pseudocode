/*
 * XREFs of ExpandWordWheelCondition @ 0x1801EE6C0
 * Callers:
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAXH@Z @ 0x1803A3774 (-ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAXH.c)
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180546878 (-ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PE.c)
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180546A40 (-ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@H.c)
 * Callees:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18009AFB4 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180546878 (-ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PE.c)
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180546A40 (-ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@H.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ExpandWordWheelCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        int a6,
        void **a7)
{
  __int64 result; // rax
  enum tagCONDITION_TYPE v12; // [rsp+40h] [rbp-38h] BYREF

  v12 = CT_AND_CONDITION;
  *a7 = 0LL;
  result = ((__int64 (__fastcall *)(struct ICondition *, enum tagCONDITION_TYPE *))a3->lpVtbl->GetConditionType)(
             a3,
             &v12);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)v12 < CT_NOT_CONDITION )
    {
      return ExpandWordWheelAndOrCondition(v12, a1, a2, a3, a4, a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a7);
    }
    else if ( v12 == CT_NOT_CONDITION )
    {
      return ExpandWordWheelNotCondition(a1, a2, a3, a4, a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a7);
    }
    else if ( v12 == CT_LEAF_CONDITION )
    {
      return ExpandWordWheelLeafCondition(a1, a2, a3, a4, a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a7);
    }
  }
  return result;
}
