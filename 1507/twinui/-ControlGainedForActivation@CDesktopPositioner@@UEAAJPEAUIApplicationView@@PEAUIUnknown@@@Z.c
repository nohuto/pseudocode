/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800334A0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rbp
  HWND ForegroundWindow; // rax
  HWND v11; // r14
  HWND Ancestor; // rbx
  int v13; // eax
  int v14; // eax
  struct PositionerPropertySetHelpers::ViewSizePreferences *v15; // [rsp+20h] [rbp-8h]
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v18; // [rsp+48h] [rbp+20h] BYREF

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           this,
                           (struct IApplicationView *)a3,
                           &v18,
                           0LL,
                           v15);
  v5 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v8 = 184LL;
  }
  else
  {
    if ( ((__int64)v18.__vftable & 1) != 0 || ((__int64)v18.__vftable & 4) != 0 )
      return 0LL;
    if ( ((__int64)v18.__vftable & 2) == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( v6 >= 0 )
        return 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC2,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v6);
    }
    DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)a2 + 192LL))(
                             a2,
                             &v18);
    v5 = DetailsForActivation;
    if ( DetailsForActivation >= 0 )
    {
      if ( !LODWORD(v18.__vftable) )
      {
        v9 = -2LL;
        ForegroundWindow = GetForegroundWindow();
        v11 = ForegroundWindow;
        if ( ForegroundWindow )
        {
          Ancestor = GetAncestor(ForegroundWindow, 3u);
          if ( !Ancestor )
            Ancestor = v11;
          if ( (GetWindowLongPtrW(Ancestor, -20) & 8) == 0 )
            v9 = (__int64)Ancestor;
        }
        v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v9);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE7,
            (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v13);
        v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1LL);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEA,
            (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v14);
      }
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 328LL))(a2);
      return 0LL;
    }
    v8 = 202LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation,
    v16);
  return v5;
}
