/*
 * XREFs of ?_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1804839CC
 * Callers:
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804828D0 (-GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEA.c)
 *     ?s_GetDisplayName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180483F20 (-s_GetDisplayName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?s_GetParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180483F40 (-s_GetParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180483904 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_GetString(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  HRESULT PropertyForItem; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, a3, &propvar);
  if ( PropertyForItem >= 0 )
  {
    PropertyForItem = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)PropertyForItem;
}
