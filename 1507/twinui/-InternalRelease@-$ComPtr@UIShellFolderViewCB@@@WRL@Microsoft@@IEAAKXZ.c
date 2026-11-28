/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShellFolderViewCB@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C5D4
 * Callers:
 *     ?_CreateViewObject@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x18012C494 (-_CreateViewObject@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012C630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFolderViewSetti.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellFolderViewCB>::InternalRelease(CStartMenuFolderViewCB **a1)
{
  CStartMenuFolderViewCB *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CStartMenuFolderViewCB *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CStartMenuFolderViewCB *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
