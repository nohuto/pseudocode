/*
 * XREFs of ?AreVisibilityPoliciesEqual@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@0@Z @ 0x1804EC1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@Z @ 0x1804EC0CC (-AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesEqual(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IApplicationView *a3)
{
  char v5; // di
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  if ( CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesCompatible(this, a2, a3) )
  {
    v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v10);
    if ( v6 < 0 )
    {
      v7 = 182LL;
LABEL_4:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v6);
      return v5;
    }
    v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a3 + 176LL))(a3, v11);
    if ( v6 < 0 )
    {
      v7 = 183LL;
      goto LABEL_4;
    }
    v8 = v10[0] - v11[0];
    if ( v10[0] == v11[0] )
      v8 = v10[1] - v11[1];
    if ( !v8 )
      return 1;
  }
  return v5;
}
