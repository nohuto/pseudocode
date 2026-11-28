/*
 * XREFs of GetKindFlags @ 0x18051A404
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1802204D8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ChangeType@CPropVariant@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18051A37C (-ChangeType@CPropVariant@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 *     ParseKindFlags @ 0x18051A5A4 (ParseKindFlags.c)
 */

__int64 __fastcall GetKindFlags(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  const struct tagPROPVARIANT *v4; // r8
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v7, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v7, a1, 8u, (__int64)&PKEY_Kind, 1u) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
           v7,
           &PKEY_Kind,
           &pvar) >= 0
      && pvar.vt
      && (int)CPropVariant::ChangeType(&pvar, v3, v4) >= 0 )
    {
      v2 = ParseKindFlags(&pvar);
    }
    PropVariantClear(&pvar);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v7);
  return v2;
}
