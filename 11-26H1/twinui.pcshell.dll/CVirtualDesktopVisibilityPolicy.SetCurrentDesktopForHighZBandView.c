/*
 * XREFs of ?SetCurrentDesktopForHighZBandView@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::SetCurrentDesktopForHighZBandView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v6; // rdx
  __int128 Buf1; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_QWORD *)a3;
  Buf1 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, __int128 *))(v3 + 32))(a3, &Buf1);
  if ( v5 < 0 )
  {
    v6 = 327LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( !memcmp_0(&Buf1, &unk_1807C9888, 0x10uLL) )
  {
    v5 = -2147024809;
    v6 = 332LL;
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)a2 + 208LL))(a2, &Buf1);
  if ( v5 < 0 )
  {
    v6 = 335LL;
    goto LABEL_7;
  }
  return (unsigned int)v5;
}
