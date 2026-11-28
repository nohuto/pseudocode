/*
 * XREFs of ?get_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E9740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::get_TargetApplicationUserModelId(HSTRING *this, HSTRING *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = WindowsDuplicateString(this[10], a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8C,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
