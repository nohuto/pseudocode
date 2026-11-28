/*
 * XREFs of ?OnUnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180347340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_SafeStopAnimations@CAppSpaceAnimator@@CAXPEAVElement@DirectUI@@@Z @ 0x180354EF4 (-s_SafeStopAnimations@CAppSpaceAnimator@@CAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CGridTileElement::OnUnHosted(CGridTileElement *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rdi
  struct DirectUI::Element *v4; // rax

  DirectUI::TouchButton::OnUnHosted(this, a2);
  if ( !*((_QWORD *)this + 124) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 93);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 95);
  }
  v3 = *((_QWORD *)this + 101);
  *((_DWORD *)this + 208) = 0;
  v4 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  CAppSpaceAnimator::s_SafeStopAnimations(v4);
  CAppSpaceAnimator::s_SafeStopAnimations(*((struct DirectUI::Element **)this + 103));
  LayeredSubtreeState::SetHosted((CGridTileElement *)((char *)this + 1000), 0);
}
