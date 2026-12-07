/*
 * XREFs of ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callees:
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     __security_check_cookie
 */

__int64 __fastcall CItemTile::_InitDate(struct tagPROPVARIANT *this, const struct CONFIRM_CONFLICT_ITEM *a2, char a3)
{
  int ItemPropertyValueAndText2; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rdi
  struct IShellItem2 *pShellItem; // rdx
  const PROPERTYKEY *v10; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v7 = StrToID((__int64)L"tileDate");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v7);
  if ( Descendent )
  {
    pShellItem = a2->pShellItem;
    pv = 0LL;
    v10 = (const PROPERTYKEY *)PKEY_Recycle_DateDeleted;
    if ( !a3 )
    {
      v10 = &PKEY_DateModified;
    }
    ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                  (CItemTile *)&pv,
                                  pShellItem,
                                  v10,
                                  (struct _tagpropertykey *)&PKEY_Null,
                                  PDFF_PREFIXNAME,
                                  this + 10,
                                  (unsigned __int16 **)&pv);
    if ( ItemPropertyValueAndText2 >= 0 )
    {
      ItemPropertyValueAndText2 = _SetElement(Descendent, 0LL, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)ItemPropertyValueAndText2;
}
