/*
 * XREFs of ?GetPatternProvider@AppResizeAcc@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1804D2190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AppResizeAcc::GetPatternProvider(AppResizeAcc *this, int a2, struct IUnknown **a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( a2 != 10030 )
  {
    v3 = -2147220988;
    v4 = 122LL;
    v5 = 2147746308LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
      (const char *)v5);
    return v3;
  }
  v6 = (**(__int64 (__fastcall ***)(AppResizeAcc *, GUID *, struct IUnknown **))this)(
         this,
         &GUID_00000000_0000_0000_c000_000000000046,
         a3);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 123LL;
    goto LABEL_5;
  }
  return v3;
}
