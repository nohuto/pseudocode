/*
 * XREFs of ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callees:
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     __security_check_cookie
 */

__int64 __fastcall CItemTile::_InitSize(struct tagPROPVARIANT *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int ItemPropertyValueAndText2; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  struct IShellItem2 *pShellItem; // rdx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v5 = StrToID((__int64)L"tileSize");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    pShellItem = a2->pShellItem;
    pv = 0LL;
    ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                  (CItemTile *)&pv,
                                  pShellItem,
                                  &PKEY_Size,
                                  (struct _tagpropertykey *)&PKEY_Null,
                                  PDFF_PREFIXNAME,
                                  this + 9,
                                  (unsigned __int16 **)&pv);
    if ( ItemPropertyValueAndText2 >= 0 )
    {
      ItemPropertyValueAndText2 = _SetElement(Descendent, 0LL, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)ItemPropertyValueAndText2;
}
