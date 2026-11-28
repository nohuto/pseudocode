/*
 * XREFs of ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x18004B000
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18004AF24 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1884 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x18004B6B0 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(
        CThumbnailAdornerFactory **a1)
{
  unsigned int (__fastcall *v1)(CThumbnailAdornerFactory *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CThumbnailAdornerFactory *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CThumbnailAdornerFactory::Release )
      return CThumbnailAdornerFactory::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
