/*
 * XREFs of ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x1803D44C8
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCategoryResolver@@H@Z @ 0x1803D1CF0 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCa.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803D1F80 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803D2310 (-InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     CopyPropertyStore @ 0x180507DFC (CopyPropertyStore.c)
 */

HRESULT __fastcall CApplicationTileInformation::_InitializeWithPropertyStore(void **this, struct IPropertyStore *a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  v2 = this + 10;
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this + 10);
  if ( result >= 0 )
    return CopyPropertyStore(*v2, a2);
  return result;
}
