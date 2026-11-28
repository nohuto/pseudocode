/*
 * XREFs of ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800417D0
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041080 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180041710 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180042EB0 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180042FE0 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138D94 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1804EC4F0 (-IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtua.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CVirtualDesktopVisibilityPolicy::IsVisible(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(CVirtualDesktop *, struct _GUID *); // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF
  __int128 v18; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 192LL))(a2, &v17);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v5);
  }
  else if ( !v17 )
  {
    return 1;
  }
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 312LL))(a2, &v16);
  if ( v6 >= 0 )
  {
    if ( !v16 )
      goto LABEL_5;
    return 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2F,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)(unsigned int)v6);
LABEL_5:
  v7 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)a3 + 32LL);
  if ( v7 == CVirtualDesktop::GetID )
  {
    v18 = *(_OWORD *)((char *)a3 + 56);
  }
  else
  {
    v12 = v7(a3, (struct _GUID *)&v18);
    if ( v12 < 0 )
    {
      v13 = retaddr;
      v14 = (unsigned int)v12;
      v15 = 53LL;
LABEL_21:
      wil::details::in1diag3::_Log_Hr(
        v13,
        (void *)v15,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)v14);
      return 0;
    }
  }
  v8 = v18 - 0x4658059A45DB96FFLL;
  if ( (_QWORD)v18 == 0x4658059A45DB96FFLL )
    v8 = *((_QWORD *)&v18 + 1) - 0x1012647F7CCD4687LL;
  if ( !v8 )
    return 1;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v19);
  if ( v9 < 0 )
  {
    v13 = retaddr;
    v14 = (unsigned int)v9;
    v15 = 62LL;
    goto LABEL_21;
  }
  v10 = v18 - v19[0];
  if ( (_QWORD)v18 == v19[0] )
    v10 = *((_QWORD *)&v18 + 1) - v19[1];
  return !v10;
}
