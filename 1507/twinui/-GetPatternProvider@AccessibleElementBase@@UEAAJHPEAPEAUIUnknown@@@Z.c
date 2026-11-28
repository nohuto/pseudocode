/*
 * XREFs of ?GetPatternProvider@AccessibleElementBase@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180080A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetPatternProvider(AccessibleElementBase *this, int a2, struct IUnknown **a3)
{
  int *v4; // rax
  int v5; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11; // [rsp+30h] [rbp-38h]
  __m128i si128; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]
  __int64 v15; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == 10009 && *((_DWORD *)this + 25) == 50032 )
  {
    v7 = (**(__int64 (__fastcall ***)(AccessibleElementBase *, GUID *, struct IUnknown **))this)(
           this,
           &GUID_00000000_0000_0000_c000_000000000046,
           a3);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x16,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
  v4 = v10;
  v5 = *((_DWORD *)this + 24);
  *(__m128i *)v10 = _mm_load_si128((const __m128i *)&_xmm);
  v13 = 256;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v14 = 10006;
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  while ( (v5 & *v4) == 0 || a2 != v4[1] )
  {
    v4 += 2;
    if ( v4 == (int *)&v15 )
      return 2147746308LL;
  }
  v9 = (**(__int64 (__fastcall ***)(AccessibleElementBase *, GUID *, struct IUnknown **))this)(
         this,
         &GUID_00000000_0000_0000_c000_000000000046,
         a3);
  v8 = v9;
  if ( v9 >= 0 )
    return v8;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
    (const char *)(unsigned int)v9);
  return v8;
}
