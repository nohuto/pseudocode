/*
 * XREFs of ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041900
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041080 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180037D00 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcmp_0 @ 0x18014A23A (memcmp_0.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewAdded(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        unsigned __int64 a3)
{
  __int64 (__fastcall *v6)(CVirtualDesktop *, struct _GUID *); // rbx
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 (__fastcall *v9)(CVirtualDesktop *, struct _GUID *); // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r14
  __int64 (__fastcall *v14)(__int64, __int64); // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-40h] BYREF
  struct IApplicationView *v27; // [rsp+28h] [rbp-38h] BYREF
  GUID v28; // [rsp+30h] [rbp-30h] BYREF
  __int128 Buf1; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v6 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)a3 + 32LL);
  if ( v6 == CVirtualDesktop::GetID )
  {
    Buf1 = *(_OWORD *)(a3 + 56);
  }
  else
  {
    v19 = v6((CVirtualDesktop *)a3, (struct _GUID *)&Buf1);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 130LL;
LABEL_29:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)v20,
        v26);
      return v12;
    }
  }
  v7 = a3 & -(__int64)(memcmp_0(&Buf1, &qword_1805C3530, 0x10uLL) != 0);
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 312LL))(a2, &v26);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v8);
  }
  else if ( v26 )
  {
    v22 = 97LL;
LABEL_21:
    v12 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)0x80070057LL,
      v26);
LABEL_28:
    v20 = v12;
    v21 = 135LL;
    goto LABEL_29;
  }
  v28 = GUID_NULL;
  if ( v7 )
  {
    v9 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)v7 + 32LL);
    if ( v9 == CVirtualDesktop::GetID )
    {
      v28 = *(GUID *)(v7 + 56);
    }
    else
    {
      v23 = v9((CVirtualDesktop *)v7, &v28);
      v12 = v23;
      if ( v23 < 0 )
      {
        v24 = (unsigned int)v23;
        v25 = 103LL;
        goto LABEL_27;
      }
    }
    v10 = *(_QWORD *)&v28.Data1 - 0x4658059A45DB96FFLL;
    if ( *(_QWORD *)&v28.Data1 == 0x4658059A45DB96FFLL )
      v10 = *(_QWORD *)v28.Data4 - 0x1012647F7CCD4687LL;
    if ( !v10 )
    {
      v22 = 107LL;
      goto LABEL_21;
    }
  }
  v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, GUID *))(*(_QWORD *)a2 + 184LL))(a2, &v28);
  v12 = v11;
  if ( v11 < 0 )
  {
    v24 = (unsigned int)v11;
    v25 = 111LL;
    goto LABEL_27;
  }
  v13 = *((_QWORD *)this + 2);
  v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 56LL);
  if ( v14 == VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
  {
    v15 = *(_QWORD *)a2;
    v27 = a2;
    (*(void (__fastcall **)(struct IApplicationView *))(v15 + 8))(a2);
    v17 = CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(v13 - 8, v16, (__int64 *)&v27);
  }
  else
  {
    v17 = v14(*((_QWORD *)this + 2), (__int64)a2);
  }
  v12 = v17;
  if ( v17 < 0 )
  {
    v24 = (unsigned int)v17;
    v25 = 112LL;
LABEL_27:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)v24,
      v26);
    if ( (v12 & 0x80000000) == 0 )
      return v12;
    goto LABEL_28;
  }
  return v12;
}
