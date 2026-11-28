/*
 * XREFs of ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x180395BCC
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180394720 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x180394900 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x180394D70 (-InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x18031C448 (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180390690 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 */

HRESULT __fastcall CApplicationTileInformation::_InitializeWithPropertyStore(void **this, struct IPropertyStore *a2)
{
  struct IPropertyStore **v2; // rbx
  HRESULT result; // eax

  v2 = (struct IPropertyStore **)(this + 9);
  result = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory(this + 9);
  if ( result >= 0 )
    return SHCopyPropertyStore(*v2, a2);
  return result;
}
