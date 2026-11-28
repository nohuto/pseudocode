/*
 * XREFs of ??1?$ComPtr@VCQuickAccess@@@WRL@Microsoft@@QEAA@XZ @ 0x18041189C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CQuickAccess_IQuickAccess_HWND_______ptr64_enum_QUICK_ACCESS_TYPE_&___ptr64__::_1_::dtor$0 @ 0x18040FE8E (_Microsoft--WRL--Details--MakeAndInitialize_CQuickAccess_IQuickAccess_HWND_______ptr64_enum_QUIC.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027D3B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSearchManager@@U-$Inter_ea_18027D3B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CQuickAccess>::~ComPtr<CQuickAccess>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchManager,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
