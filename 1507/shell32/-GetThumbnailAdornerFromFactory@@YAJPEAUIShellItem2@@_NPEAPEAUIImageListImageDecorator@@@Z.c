/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18004AF24
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18004AEA0 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x18028E400 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     CachedSTAObject_SetObject @ 0x1800454BC (CachedSTAObject_SetObject.c)
 *     CachedSTAObject_QueryInterface @ 0x18004552C (CachedSTAObject_QueryInterface.c)
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x18004B000 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B210 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1884 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  const struct _GUID *v6; // rcx
  int Instance; // ebx
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(CThumbnailAdornerFactory *__hidden, struct IShellItem2 *, int, struct IImageListImageDecorator **); // rdi
  int ThumbnailAdorner; // eax
  int v12; // [rsp+20h] [rbp-48h] BYREF
  CThumbnailAdornerFactory *v13; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Instance = CachedSTAObject_QueryInterface(
               g_tlsThumbnailAdornerFactory,
               &v12,
               &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
               (void **)&v13);
  if ( Instance == 1 )
  {
    Instance = CThumbnailAdornerFactory::CreateInstance(v6, (void **)&v13);
    if ( Instance < 0 )
      goto LABEL_6;
    if ( v12 )
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, (IUnknown *)v13);
  }
  if ( Instance >= 0 )
  {
    v8 = a2;
    v9 = *(__int64 (__fastcall **)(CThumbnailAdornerFactory *__hidden, struct IShellItem2 *, int, struct IImageListImageDecorator **))(*(_QWORD *)v13 + 24LL);
    if ( v9 == CThumbnailAdornerFactory::GetThumbnailAdorner )
      ThumbnailAdorner = CThumbnailAdornerFactory::GetThumbnailAdorner(v13, a1, v8, a3);
    else
      ThumbnailAdorner = v9(v13, a1, v8, a3);
    Instance = ThumbnailAdorner;
  }
LABEL_6:
  ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(&v13);
  return (unsigned int)Instance;
}
