/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIPopupCommandHandler@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18044D6C4
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIPopupCommandHandler@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@WCA@EAAPEAXI@Z @ 0x18015D000 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponen_ea_18015D000.c)
 * Callees:
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18007C3D0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rsi

  a1[25] = -1073741823;
  *((_QWORD *)a1 + 4) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)a1 + 5) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (void *)*((_QWORD *)a1 + 6);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)a1 + 6) = 0LL;
  }
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 9) = 0LL;
  v5 = (void *)*((_QWORD *)a1 + 6);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)a1 + 6) = 0LL;
  }
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 9) = 0LL;
  v6 = a1[4];
  *(_QWORD *)a1 = &CWRLObjectWithGITSite::`vftable';
  if ( v6 )
  {
    GlobalInterfaceTable::Revoke(v6);
    a1[4] = 0;
  }
  v7 = *((_QWORD *)a1 + 3);
  if ( v7 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
