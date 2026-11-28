/*
 * XREFs of ?Navigate@CAltTabViewHost@@UEAAJI@Z @ 0x180382870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAltTabViewHost::Navigate(CAltTabViewHost *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 18);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 228LL;
    v5 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)v5);
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 96LL))(*((_QWORD *)this + 18), 1LL, a2);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 229LL;
    goto LABEL_5;
  }
  return v3;
}
