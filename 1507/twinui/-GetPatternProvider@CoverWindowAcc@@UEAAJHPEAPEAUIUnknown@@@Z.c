/*
 * XREFs of ?GetPatternProvider@CoverWindowAcc@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1804DEE00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CoverWindowAcc::GetPatternProvider(CoverWindowAcc *this, int a2, struct IUnknown **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( a2 != 10009 || *((_QWORD *)this + 5) )
    return 2147746308LL;
  v3 = (**(__int64 (__fastcall ***)(CoverWindowAcc *, GUID *, struct IUnknown **))this)(
         this,
         &GUID_00000000_0000_0000_c000_000000000046,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
