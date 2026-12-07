/*
 * XREFs of CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
         *(EnterpriseChromeServiceProvider **)(a1 + 48),
         a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
