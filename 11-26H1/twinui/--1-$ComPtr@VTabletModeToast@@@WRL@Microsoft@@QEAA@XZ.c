/*
 * XREFs of ??1?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAA@XZ @ 0x1803621D4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TabletModeToast_IUnknown__::_1_::dtor$1 @ 0x1803CA1C9 (_Microsoft--WRL--Details--MakeAndInitialize_TabletModeToast_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastConnectionEventHandler@@UIMiracastConnectionEventHwndForwarder@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803015C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMi_ea_1803015C0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TabletModeToast>::~ComPtr<TabletModeToast>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastConnectionEventHandler,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
