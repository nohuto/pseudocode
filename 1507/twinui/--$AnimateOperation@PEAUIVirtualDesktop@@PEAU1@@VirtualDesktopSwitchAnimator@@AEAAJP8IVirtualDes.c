/*
 * XREFs of ??$AnimateOperation@PEAUIVirtualDesktop@@PEAU1@@VirtualDesktopSwitchAnimator@@AEAAJP8IVirtualDesktopManagerPrivate@@EAAJPEAUIVirtualDesktop@@0@Z0W4VirtualDesktopSwitchDirection@@00@Z @ 0x1804F1F38
 * Callers:
 *     ?RemoveCurrentDesktop@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@0W4VirtualDesktopSwitchDirection@@@Z @ 0x1804F2140 (-RemoveCurrentDesktop@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@0W4VirtualDesktopS.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopManagerPrivate@@$BOA@AA @ 0x18015FA10 (--_9IVirtualDesktopManagerPrivate@@$BOA@AA.c)
 */

__int64 __fastcall VirtualDesktopSwitchAnimator::AnimateOperation<IVirtualDesktop *,IVirtualDesktop *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v7; // eax
  HWND ShellWindow; // rax
  int v9; // eax
  __int64 v10; // rdi
  volatile int *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  volatile int *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v20; // [rsp+40h] [rbp+20h] BYREF
  __int64 v21; // [rsp+48h] [rbp+28h] BYREF

  v21 = a2;
  v7 = DwmpBeginTransitionRequestWithGUID(95LL, &unk_1806A6A68);
  v21 = 0LL;
  if ( v7 >= 0 )
  {
    ShellWindow = GetShellWindow();
    v9 = DwmpTransitionWindow(ShellWindow, 76 - (unsigned int)(a4 != 0));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_10;
    }
    DwmFlush();
    v20 = 0LL;
    v10 = *(_QWORD *)(a1 + 16);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v20, v11);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 184LL))(v10, &v20);
    if ( v12 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v14 + 40LL))(
              v14,
              v20,
              a3,
              &v21);
      if ( v12 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v20, v15);
        goto LABEL_10;
      }
      v13 = 52LL;
    }
    else
    {
      v13 = 50LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_9;
  }
LABEL_10:
  v16 =  IVirtualDesktopManagerPrivate::`vcall'{224,{flat}}();
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
    v17 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x38,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)(unsigned int)v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v17;
}
