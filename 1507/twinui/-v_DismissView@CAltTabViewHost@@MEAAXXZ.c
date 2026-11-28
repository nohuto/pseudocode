/*
 * XREFs of ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18009CBF0
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1800976E0 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x180098E40 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAltTabViewHost::v_DismissView(CAltTabViewHost *this)
{
  void (__fastcall *v2)(CMultitaskingViewControllerBase *); // rdi
  void (__fastcall *v3)(CMultitaskingViewFrame *); // rdi

  v2 = *(void (__fastcall **)(CMultitaskingViewControllerBase *))(**((_QWORD **)this + 17) + 24LL);
  if ( v2 == CMultitaskingViewControllerBase::Destroy )
    CMultitaskingViewControllerBase::Destroy(*((CMultitaskingViewControllerBase **)this + 17));
  else
    v2(*((CMultitaskingViewControllerBase **)this + 17));
  v3 = *(void (__fastcall **)(CMultitaskingViewFrame *))(**((_QWORD **)this + 18) + 32LL);
  if ( v3 == CMultitaskingViewFrame::DestroyFrame )
    CMultitaskingViewFrame::DestroyFrame(*((CMultitaskingViewFrame **)this + 18));
  else
    v3(*((CMultitaskingViewFrame **)this + 18));
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((CMultitaskingViewFrame **)this + 18);
}
