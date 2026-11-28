/*
 * XREFs of ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1801E3544
 * Callers:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLockScreenInterop::CacheLaunchRequest(CLockScreenInterop *this, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)this )
  {
    v2 = -2147467259;
    v3 = 47LL;
    v4 = 2147500037LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v3,
      (__int64)"shell\\inc\\lockscreenappinterop.h",
      (const char *)v4);
    return v2;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, a2);
  v2 = v6;
  if ( v6 < 0 )
  {
    v4 = (unsigned int)v6;
    v3 = 48LL;
    goto LABEL_3;
  }
  return 0LL;
}
