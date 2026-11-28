/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7a279617b1944b824f43206b1aa91b6d_@@@details@wil@@QEAA@XZ @ 0x1804F2DB8
 * Callers:
 *     __lambda_7493af22f98de2f84c3c9f8a294e09ac_::operator()_::_1_::dtor$1 @ 0x1804F303E (__lambda_7493af22f98de2f84c3c9f8a294e09ac_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_7a279617b1944b824f43206b1aa91b6d_>::~ScopeExitFn<_lambda_7a279617b1944b824f43206b1aa91b6d_>(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x132,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
