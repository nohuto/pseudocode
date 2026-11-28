/*
 * XREFs of _lambda_1478439647fcd8d459a9bfbaae8bac76_::operator() @ 0x180098D40
 * Callers:
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180098850 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18 (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1478439647fcd8d459a9bfbaae8bac76_::operator()(__int64 a1, char *a2, __int64 a3)
{
  char v3; // si
  unsigned __int64 v6; // rax
  unsigned int v7; // ebx
  __int16 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h]
  void *v11[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = -2LL;
  v3 = a3;
  v9 = 92;
  v6 = std::wstring::rfind(a2, &v9, a3, 1uLL);
  if ( v6 == -1LL )
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x45,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr((void **)a2, (__int64)v11, 0LL, v6 + 1);
    v7 = Microsoft::Diagnostics::Utils::CopyFiles(
           (const WCHAR *)a2,
           (__int64)v11,
           *(_QWORD *)a1 + 16LL,
           **(_QWORD **)(a1 + 8),
           v3);
    if ( v11[3] >= (void *)8 )
      operator delete(v11[0]);
  }
  return v7;
}
