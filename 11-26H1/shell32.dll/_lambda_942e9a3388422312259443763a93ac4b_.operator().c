/*
 * XREFs of _lambda_942e9a3388422312259443763a93ac4b_::operator()
 * Callers:
 *     GetHomePidl_0
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

LPVOID *lambda_942e9a3388422312259443763a93ac4b_::operator()()
{
  HRESULT v0; // eax
  int v2; // [rsp+20h] [rbp-38h]
  LPVOID *v3; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST v4; // [rsp+40h] [rbp-18h] BYREF
  char v5; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  qword_18072BCB8 = 0LL;
  v3 = &qword_18072BCB8;
  v4 = 0LL;
  v5 = 1;
  v0 = SHParseDisplayName(L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL, &v4, 0, 0LL);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      43LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\fileexploreridlisthelpers.h",
      (const char *)(unsigned int)v0,
      v2);
  }
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v3);
  return &qword_18072BCB8;
}
