/*
 * XREFs of ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138A50
 * Callers:
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800C5A20 (-PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x1804EC630 (-OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180037CA0 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x1800417B0 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z @ 0x180138B80 (-CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::MoveViewToDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  __int64 (__fastcall *v6)(CVirtualDesktop *, struct _GUID *); // rdi
  int ID; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, __int64); // rdi
  int v12; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  struct _GUID v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !CVirtualDesktopVisibilityPolicy::CanViewMoveDesktops(this, a2) )
  {
    v8 = -2147024809;
    v14 = 97LL;
    goto LABEL_15;
  }
  v16 = GUID_NULL;
  if ( a3 )
  {
    v6 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)a3 + 32LL);
    if ( v6 == CVirtualDesktop::GetID )
      ID = CVirtualDesktop::GetID(a3, &v16);
    else
      ID = v6(a3, &v16);
    v8 = ID;
    if ( ID < 0 )
    {
      v14 = 103LL;
      goto LABEL_15;
    }
    v9 = *(_QWORD *)&v16.Data1 - 0x4658059A45DB96FFLL;
    if ( *(_QWORD *)&v16.Data1 == 0x4658059A45DB96FFLL )
      v9 = *(_QWORD *)v16.Data4 - 0x1012647F7CCD4687LL;
    if ( !v9 )
    {
      v8 = -2147024809;
      v14 = 107LL;
LABEL_15:
      v15 = v8;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)v15);
      return v8;
    }
  }
  v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct _GUID *))(*(_QWORD *)a2 + 184LL))(a2, &v16);
  v8 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v14 = 111LL;
    goto LABEL_16;
  }
  v11 = *(__int64 (__fastcall **)(__int64, __int64))(**((_QWORD **)this + 2) + 56LL);
  if ( v11 == VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
    v12 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
            *((_QWORD *)this + 2),
            (__int64)a2);
  else
    v12 = v11(*((_QWORD *)this + 2), (__int64)a2);
  v8 = v12;
  if ( v12 < 0 )
  {
    v14 = 112LL;
    goto LABEL_15;
  }
  return v8;
}
