/*
 * XREFs of ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180138940
 * Callers:
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800C5A20 (-PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180138BD0 (-FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsOrphanedView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktopCollection *a3)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  volatile int *v8; // rdx
  __int64 (__fastcall *v9)(CVirtualDesktopCollection *__hidden, const struct _GUID *, struct IVirtualDesktop **); // rbx
  int Desktop; // eax
  volatile int *v11; // rdx
  bool v12; // bl
  struct IVirtualDesktop *v14; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+2Ch] [rbp-24h] BYREF
  struct _GUID v17; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 192LL))(a2, &v16);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v5);
  }
  else if ( !v16 )
  {
    return 0;
  }
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 312LL))(a2, &v15);
  if ( v6 >= 0 )
  {
    if ( !v15 )
      goto LABEL_5;
    return 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x95,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)(unsigned int)v6);
LABEL_5:
  v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct _GUID *))(*(_QWORD *)a2 + 176LL))(a2, &v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v7);
    return 1;
  }
  else
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14, v8);
    v9 = *(__int64 (__fastcall **)(CVirtualDesktopCollection *__hidden, const struct _GUID *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 88LL);
    if ( v9 == CVirtualDesktopCollection::FindDesktop )
      Desktop = CVirtualDesktopCollection::FindDesktop(a3, &v17, &v14);
    else
      Desktop = v9(a3, &v17, &v14);
    v12 = Desktop < 0;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14, v11);
    return v12;
  }
}
