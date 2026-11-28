/*
 * XREFs of ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180177DD0
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18007AA70 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007AC9C (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18007B0C8 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory2 @ 0x18007B500 (SHELL32_GetThumbnailAdornerFromFactory2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedSTAObject::InitializeCachedObject(ULARGE_INTEGER *this, DWORD a2)
{
  HRESULT v3; // edi

  this[3].LowPart = a2;
  v3 = CoRegisterInitializeSpy((IInitializeSpy *)this, this + 2);
  if ( v3 >= 0 )
  {
    this[5].LowPart = 1;
    if ( !CCachedSTAObject::s_hmod )
      GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
  }
  return (unsigned int)v3;
}
