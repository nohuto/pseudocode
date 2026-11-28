/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchServicesProvider@@UISearchPanePreloader@@UIAppVisibilityEvents@@VCImmersiveShellComponentWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18044F93C
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchServicesProvider@@UISearchPanePreloader@@UIAppVisibilityEvents@@VCImmersiveShellComponentWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@WCI@EAAPEAXI@Z @ 0x18015D1B0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchServicesProvider@@UISearchPan.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchServicesProvider,ISearchPanePreloader,IAppVisibilityEvents,CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rsi

  *(_DWORD *)(a1 + 92) = -1073741823;
  *(_QWORD *)(a1 + 40) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *(_QWORD *)(a1 + 48) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v5 = *(void **)(a1 + 56);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
