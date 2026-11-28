/*
 * XREFs of ?CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ @ 0x1804BD77C
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804BDC00 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?IsControlledView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFD98 (-IsControlledView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::CancelMoveSizeOperationForOperableView(TabletModePositioner *this)
{
  __int64 v2; // rdi
  int v3; // eax
  TabletModePositioner *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  struct IApplicationView *v9[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pgui.cbSize = 72;
  memset_0(&pgui.flags, 0, 0x44uLL);
  if ( !GetGUIThreadInfo(0, &pgui) || (pgui.flags & 2) == 0 )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x884,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)0x8007139FLL);
    return v5;
  }
  v9[0] = 0LL;
  v2 = *((_QWORD *)this + 30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  v3 = (*(__int64 (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v2 + 48LL))(
         v2,
         pgui.hwndMoveSize,
         v9);
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( TabletModePositioner::IsControlledView(v4, v9[0]) )
    {
      SendNotifyMessageW(pgui.hwndMoveSize, 0x1Fu, 0LL, 0LL);
      v5 = 0;
      goto LABEL_9;
    }
    v5 = -2147019873;
    v7 = 2187LL;
    v6 = 2147947423LL;
  }
  else
  {
    v6 = (unsigned int)v3;
    v7 = 2184LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)v6);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  return v5;
}
