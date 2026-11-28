/*
 * XREFs of PropVariantClear_0 @ 0x1801089CC
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180286CBC (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1803782E0 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
