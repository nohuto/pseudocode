/*
 * XREFs of ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x18004B6F0
 * Callers:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x18004B050 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B210 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B0148 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x18004B740 (-Release@CAdornerBase@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(CAdornerBase **a1)
{
  unsigned int (*v1)(CAdornerBase *__hidden); // rdi

  if ( *a1 )
  {
    v1 = *(unsigned int (**)(CAdornerBase *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CAdornerBase::Release )
      CAdornerBase::Release(*a1);
    else
      ((void (__fastcall *)(CAdornerBase *))v1)(*a1);
  }
}
