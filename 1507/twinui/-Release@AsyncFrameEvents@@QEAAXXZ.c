/*
 * XREFs of ?Release@AsyncFrameEvents@@QEAAXXZ @ 0x180097720
 * Callers:
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x180098E40 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x180099E70 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall AsyncFrameEvents::Release(CMultitaskingViewFrame **this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(this + 1);
}
