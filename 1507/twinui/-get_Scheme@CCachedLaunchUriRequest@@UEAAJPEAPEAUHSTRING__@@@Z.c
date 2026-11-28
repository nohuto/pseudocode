/*
 * XREFs of ?get_Scheme@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E9620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::get_Scheme(CCachedLaunchUriRequest *this, HSTRING *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = *((_QWORD *)this + 12);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 136LL))(v3, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = string;
    string = 0LL;
    *a2 = v6;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9B,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v4);
  }
  WindowsDeleteString(string);
  return v5;
}
