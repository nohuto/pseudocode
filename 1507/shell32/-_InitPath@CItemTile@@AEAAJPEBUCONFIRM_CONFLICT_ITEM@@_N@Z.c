/*
 * XREFs of ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803EA2A8
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803E84E8 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z @ 0x1803E9530 (-_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EA7BC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall CItemTile::_InitPath(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2, char a3)
{
  int ItemPropertyValueAndText2; // edi
  unsigned __int16 v7; // ax
  CItemTile *v8; // rcx
  struct DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *pszLocationShort; // r8
  struct IShellItem2 *pShellItem; // rdx
  const PROPERTYKEY *v12; // r8
  const PROPERTYKEY *v13; // r9
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v7 = StrToID(L"tilePath", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  if ( Descendent )
  {
    if ( !a2->pszLocationShort
      || !a2->pszLocationFull
      || (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 17040LL, (__int64)&hMem) < 0
      || (ItemPropertyValueAndText2 = _SetElement(Descendent, 0LL, (const unsigned __int16 *)hMem),
          LocalFree(hMem),
          ItemPropertyValueAndText2 < 0) )
    {
      pszLocationShort = a2->pszLocationShort;
      if ( pszLocationShort || (pszLocationShort = a2->pszLocationFull) != 0LL )
      {
        return (unsigned int)_SetElement(Descendent, 0LL, pszLocationShort);
      }
      else
      {
        pShellItem = a2->pShellItem;
        v12 = (const PROPERTYKEY *)&PKEY_Recycle_DeletedFrom;
        v13 = &PKEY_Null;
        if ( !a3 )
        {
          v12 = &PKEY_ItemPathDisplayNarrow;
          v13 = &PKEY_ItemPathDisplay;
        }
        memset(&pvar, 0, sizeof(pvar));
        ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                      v8,
                                      pShellItem,
                                      v12,
                                      v13,
                                      PDFF_DEFAULT,
                                      &pvar,
                                      (unsigned __int16 **)&hMem);
        if ( ItemPropertyValueAndText2 >= 0 )
        {
          ItemPropertyValueAndText2 = _SetElement(Descendent, 0LL, (const unsigned __int16 *)hMem);
          CoTaskMemFree(hMem);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)ItemPropertyValueAndText2;
}
