/*
 * XREFs of ??0CVirtualDesktopItemElementFactory@@QEAA@XZ @ 0x18038F4E8
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x18038F190 (--$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CVirtualDesktopItemElementFactory *__fastcall CVirtualDesktopItemElementFactory::CVirtualDesktopItemElementFactory(
        CVirtualDesktopItemElementFactory *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CVirtualDesktopItemElementFactory *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &IBackgroundActivator::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopElementFactory,IElementFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CVirtualDesktopItemElementFactory::`vftable';
  result = this;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  return result;
}
