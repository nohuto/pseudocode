/*
 * XREFs of ??1AsyncFrameEvents@@QEAA@XZ @ 0x180097744
 * Callers:
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x180099E70 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 *     ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18009AB44 (--1CMultitaskingViewFrame@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AsyncFrameEvents::~AsyncFrameEvents(CMultitaskingViewFrame **this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this);
}
