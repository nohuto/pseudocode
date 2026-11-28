/*
 * XREFs of _lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator() @ 0x1802BB8F4
 * Callers:
 *     GetGalleryPidl @ 0x1802BCD2C (GetGalleryPidl.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802BB83C (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()()
{
  HRESULT v0; // eax
  int v2; // [rsp+20h] [rbp-38h]
  LPVOID *v3; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST v4; // [rsp+40h] [rbp-18h] BYREF
  char v5; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  qword_1804E13A8 = 0LL;
  v3 = &qword_1804E13A8;
  v4 = 0LL;
  v5 = 1;
  v0 = SHParseDisplayName(L"shell:::{e88865ea-0e1c-4e20-9aa6-edcd0212c87c}", 0LL, &v4, 0, 0LL);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\fileexploreridlisthelpers.h",
      (const char *)(unsigned int)v0,
      v2);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v3);
  return &qword_1804E13A8;
}
