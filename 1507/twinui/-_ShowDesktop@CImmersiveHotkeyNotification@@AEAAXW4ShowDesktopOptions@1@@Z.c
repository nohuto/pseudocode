/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180064B98
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?IsVisible@XamlLauncher@@UEAAJPEAH@Z @ 0x180066F60 (-IsVisible@XamlLauncher@@UEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(__int64 a1, int a2)
{
  char v2; // r15
  char v4; // r14
  __int64 (__fastcall *v5)(XamlLauncher *__hidden, int *); // rdi
  int IsVisible; // eax
  __int64 result; // rax
  bool v8; // bl
  HWND ForegroundWindow; // rax
  void **GITSitePtr; // rax
  void *ppvOut; // [rsp+60h] [rbp+40h] BYREF
  int v12; // [rsp+68h] [rbp+48h] BYREF
  void *v13; // [rsp+70h] [rbp+50h] BYREF

  v2 = 0;
  v12 = 0;
  if ( !a2
    || (v4 = 0, a2 == 1)
    && ((ForegroundWindow = GetForegroundWindow()) == 0LL
     || (unsigned int)GetWindowBand(ForegroundWindow, &ppvOut) && (_DWORD)ppvOut != 1) )
  {
    v4 = 1;
  }
  v5 = *(__int64 (__fastcall **)(XamlLauncher *__hidden, int *))(**(_QWORD **)(a1 + 136) + 80LL);
  if ( v5 == XamlLauncher::IsVisible )
    IsVisible = XamlLauncher::IsVisible(*(XamlLauncher **)(a1 + 136), &v12);
  else
    IsVisible = v5(*(XamlLauncher **)(a1 + 136), &v12);
  if ( IsVisible >= 0 && v12 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 64LL))(*(_QWORD *)(a1 + 136), 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 112LL))(
             *(_QWORD *)(a1 + 152),
             0LL,
             (v4 == 0 ? 4 : 0) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    v8 = 0;
    if ( v4 )
    {
      v2 = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)a1, &v13);
      if ( IUnknown_QueryService(
             (IUnknown *)*GITSitePtr,
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             &ppvOut) >= 0 )
        v8 = 1;
    }
    if ( (v2 & 1) != 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    if ( v8 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  }
  return result;
}
