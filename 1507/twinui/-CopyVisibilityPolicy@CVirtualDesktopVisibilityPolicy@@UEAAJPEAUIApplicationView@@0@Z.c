/*
 * XREFs of ?CopyVisibilityPolicy@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@0@Z @ 0x1804EC2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@Z @ 0x1804EC0CC (-AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::CopyVisibilityPolicy(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IApplicationView *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  _QWORD v15[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesCompatible(this, a3, a2) )
  {
    v6 = -2147019873;
    v7 = 201LL;
    v8 = 2147947423LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)v8);
    return v6;
  }
  v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a3 + 176LL))(a3, v15);
  v6 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v7 = 203LL;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v16);
  v6 = v11;
  if ( v11 < 0 )
  {
    v8 = (unsigned int)v11;
    v7 = 204LL;
    goto LABEL_3;
  }
  v12 = v15[0] - v16[0];
  if ( v15[0] == v16[0] )
    v12 = v15[1] - v16[1];
  if ( v12 )
  {
    v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 184LL))(a2, v15);
    v6 = v13;
    if ( v13 < 0 )
    {
      v8 = (unsigned int)v13;
      v7 = 207LL;
      goto LABEL_3;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 2) + 56LL))(
            *((_QWORD *)this + 2),
            a2);
    v6 = v14;
    if ( v14 < 0 )
    {
      v8 = (unsigned int)v14;
      v7 = 208LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
