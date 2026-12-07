/*
 * XREFs of ?HandleRecycle@CWin32ApplicationView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetForceActiveWindowAppearance@CWin32ApplicationView@@UEAAJH@Z
 */

__int64 __fastcall CWin32ApplicationView::HandleRecycle(CWin32ApplicationView *this)
{
  CWin32ApplicationView *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CWin32ApplicationView *)((char *)this - 16);
  if ( (unsigned int)EdpGetIsManaged() )
  {
    *((_BYTE *)v1 + 56) = 1;
  }
  CWin32ApplicationView::SetForceActiveWindowAppearance(v1, 0);
  v2 = CWin32ApplicationView::InitializeCloakType((__int64)v1, 1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    158LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
