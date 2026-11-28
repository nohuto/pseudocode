/*
 * XREFs of ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210B8
 * Callers:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 *     _lambda_4bc32655909a6fb0b43b5ad3b710c459_::operator() @ 0x1801E2C60 (_lambda_4bc32655909a6fb0b43b5ad3b710c459_--operator().c)
 *     _lambda_61721fa26076f5061c2e6e130b15e197_::operator() @ 0x1801E2D8C (_lambda_61721fa26076f5061c2e6e130b15e197_--operator().c)
 *     _lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::operator() @ 0x1801E2EE0 (_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_--operator().c)
 * Callees:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x180020F08 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIDisableWindow@@U?$InterfaceList@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180021280 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIOleWindow@@U-$InterfaceList@UIDisableWindow@@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetWindowData(
        Windows::Internal::AsyncWindowOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, void **); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, void **); // rsi

  *a3 = 0LL;
  result = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
  if ( (int)result >= 0 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 2);
    v7 = **v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
               v6,
               &GUID_f023a4aa_aa29_4e31_beac_d0244519d81a,
               a3);
    else
      return v7(v6, &GUID_f023a4aa_aa29_4e31_beac_d0244519d81a, a3);
  }
  return result;
}
