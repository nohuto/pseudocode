/*
 * XREFs of ?GetAssignedDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@PEAPEAUIVirtualDesktop@@@Z @ 0x1804EC410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::GetAssignedDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktopCollection *a3,
        struct IVirtualDesktop **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 173LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = v11[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v11[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = v11[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v9 )
    return 2147943568LL;
  v6 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *, _QWORD *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 88LL))(
         a3,
         v11,
         a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 175LL;
    goto LABEL_9;
  }
  return v7;
}
