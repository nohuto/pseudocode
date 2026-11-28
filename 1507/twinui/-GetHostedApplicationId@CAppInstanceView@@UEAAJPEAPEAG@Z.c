/*
 * XREFs of ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x1803DB210
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803DD670 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1803E03C0 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppInstanceView::GetHostedApplicationId(struct IShellFolder **this, unsigned __int16 **a2)
{
  int AppID; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AppID = _GetAppID(this[22], a2);
  v3 = AppID;
  if ( AppID >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3D4,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)AppID);
  return v3;
}
