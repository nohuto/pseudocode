/*
 * XREFs of ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803C1738
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x1803BE9D4 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z @ 0x1803C04E4 (-_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803C1CFC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemTile::_InitPath(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2, char a3)
{
  int ItemPropertyValueAndText2; // edi
  unsigned __int16 v7; // ax
  CItemTile *v8; // rcx
  struct DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *pszLocationShort; // r8
  const PROPERTYKEY *v11; // r8
  const PROPERTYKEY *v12; // r9
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v7 = StrToID(L"tilePath");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  if ( Descendent )
  {
    if ( !a2->pszLocationShort
      || !a2->pszLocationFull
      || (hMem = 0LL, (int)SHFormatResMessageArgAlloc(g_hinst, 0x4290u, (WCHAR *)&hMem) < 0)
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
        v11 = (const PROPERTYKEY *)&PKEY_Recycle_DeletedFrom;
        if ( !a3 )
          v11 = &PKEY_ItemPathDisplayNarrow;
        v12 = &PKEY_Null;
        if ( !a3 )
          v12 = &PKEY_ItemPathDisplay;
        memset(&pvar, 0, sizeof(pvar));
        hMem = 0LL;
        ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                      v8,
                                      a2->pShellItem,
                                      v11,
                                      v12,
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
