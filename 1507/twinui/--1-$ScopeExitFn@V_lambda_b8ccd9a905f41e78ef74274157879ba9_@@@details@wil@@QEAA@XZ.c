/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b8ccd9a905f41e78ef74274157879ba9_@@@details@wil@@QEAA@XZ @ 0x1801BDF34
 * Callers:
 *     _CCortanaExperienceManager::Prelaunch_::_1_::dtor$2 @ 0x1801638B7 (_CCortanaExperienceManager--Prelaunch_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_b8ccd9a905f41e78ef74274157879ba9_>::~ScopeExitFn<_lambda_b8ccd9a905f41e78ef74274157879ba9_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 744), 0);
  }
  return result;
}
