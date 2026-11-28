/*
 * XREFs of ?GetWindow@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1803DC900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstanceView::GetWindow(CAppInstanceView *this, HWND *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 34);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 34), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else
  {
    if ( !*((_QWORD *)this + 21) )
      return 2147942421LL;
    *a2 = (HWND)*((_QWORD *)this + 21);
  }
  return 0LL;
}
