/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5c06f93085dc3b876f8c0447ce155361_@@@details@wil@@QEAA@XZ @ 0x1800B17FC
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor$7 @ 0x1800EC748 (_Microsoft--Diagnostics--CRunExeWithArgsAction--Execute_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_5c06f93085dc3b876f8c0447ce155361_>::~ScopeExitFn<_lambda_5c06f93085dc3b876f8c0447ce155361_>(
        __int64 a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (const WCHAR *)&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
    if ( (unsigned __int64)qword_180143898 >= 8 )
      v1 = Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
    return SetEnvironmentVariableW(v1, 0LL);
  }
  return result;
}
