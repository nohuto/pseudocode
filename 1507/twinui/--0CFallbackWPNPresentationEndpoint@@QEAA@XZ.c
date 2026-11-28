/*
 * XREFs of ??0CFallbackWPNPresentationEndpoint@@QEAA@XZ @ 0x180340A80
 * Callers:
 *     ?s_CreateInstance@CFallbackWPNPresentationEndpoint@@SAJJPEAPEAUIWpnPresentationEndpoint@@@Z @ 0x180340C2C (-s_CreateInstance@CFallbackWPNPresentationEndpoint@@SAJJPEAPEAUIWpnPresentationEndpoint@@@Z.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CFallbackWPNPresentationEndpoint *__fastcall CFallbackWPNPresentationEndpoint::CFallbackWPNPresentationEndpoint(
        CFallbackWPNPresentationEndpoint *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14
  CFallbackWPNPresentationEndpoint *result; // rax

  v1 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((CFallbackWPNPresentationEndpoint *)((char *)this + 16));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWpnPresentationEndpoint,IConnectionPoint,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWpnPresentationEndpoint,IConnectionPoint,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IConnectionPoint'};
  *v1 = &CFallbackWPNPresentationEndpoint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CFallbackWPNPresentationEndpoint::`vftable';
  *((_QWORD *)this + 1) = &CFallbackWPNPresentationEndpoint::`vftable'{for `IConnectionPoint'};
  *v1 = &CFallbackWPNPresentationEndpoint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_DWORD *)this + 12) = -2147467259;
  return result;
}
