/*
 * XREFs of ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1804C0948
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804BDC00 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x1804BE010 (-ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 *     ?TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1804C3390 (-TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800591E8 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

int __fastcall TabletModePositioner::SetTabletMode(__int64 a1, volatile int *a2)
{
  __int64 v3; // rdx
  int v4; // eax
  int result; // eax
  volatile int *v6; // rdx
  int EmptyAppLayout; // eax
  volatile int *v8; // rdx
  tagGUITHREADINFO pgui; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_DWORD *)(a1 + 172) = (_DWORD)a2;
  *(_BYTE *)(a1 + 176) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 216), a2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 208));
  LOBYTE(v3) = *(_DWORD *)(a1 + 172) == 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 40LL))(*(_QWORD *)(a1 + 224), v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83A,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v4);
  result = *(_DWORD *)(a1 + 172);
  if ( result == 1 )
  {
    if ( !*(_BYTE *)(a1 + 177) )
      *(_BYTE *)(a1 + 177) = (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 24LL))(*(_QWORD *)(a1 + 288)) >= 0;
    pgui.cbSize = 72;
    memset_0(&pgui.flags, 0, 0x44uLL);
    result = GetGUIThreadInfo(0, &pgui);
    if ( result )
    {
      if ( (pgui.flags & 4) != 0 )
        return SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
    }
  }
  else if ( !result )
  {
    (*(void (__fastcall **)(_QWORD, tagGUITHREADINFO *))(**(_QWORD **)(a1 + 184) + 24LL))(*(_QWORD *)(a1 + 184), &pgui);
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(a1 + 184), v6);
    EmptyAppLayout = TabletModePositioner::CreateEmptyAppLayout(
                       (const struct LAYOUT_ENVIRONMENT_DETAILS *)&pgui,
                       (struct IAppLayout **)(a1 + 184));
    if ( EmptyAppLayout < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x850,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)EmptyAppLayout);
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(a1 + 192), v8);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 200));
    if ( *(_BYTE *)(a1 + 177) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 32LL))(*(_QWORD *)(a1 + 288));
      *(_BYTE *)(a1 + 177) = 0;
    }
    if ( *(_BYTE *)(a1 + 178) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 48LL))(*(_QWORD *)(a1 + 288));
      *(_BYTE *)(a1 + 178) = 0;
    }
  }
  return result;
}
