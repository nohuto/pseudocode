/*
 * XREFs of ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803EA538
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803E84E8 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z @ 0x1803E9530 (-_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EA7BC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall CItemTile::_InitSize(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int ItemPropertyValueAndText2; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v5 = StrToID(L"tileSize", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                  (CItemTile *)&pv,
                                  a2->pShellItem,
                                  &PKEY_Size,
                                  &PKEY_Null,
                                  PDFF_PREFIXNAME,
                                  (struct tagPROPVARIANT *)((char *)this + 208),
                                  (unsigned __int16 **)&pv);
    if ( ItemPropertyValueAndText2 >= 0 )
    {
      ItemPropertyValueAndText2 = _SetElement(Descendent, 0LL, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)ItemPropertyValueAndText2;
}
