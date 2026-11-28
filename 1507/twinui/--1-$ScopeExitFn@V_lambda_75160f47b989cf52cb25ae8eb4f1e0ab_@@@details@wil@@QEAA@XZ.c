/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_75160f47b989cf52cb25ae8eb4f1e0ab_@@@details@wil@@QEAA@XZ @ 0x1801BE0F4
 * Callers:
 *     _CStartExperienceManager::Prelaunch_::_1_::dtor$0 @ 0x1801658C8 (_CStartExperienceManager--Prelaunch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_75160f47b989cf52cb25ae8eb4f1e0ab_>::~ScopeExitFn<_lambda_75160f47b989cf52cb25ae8eb4f1e0ab_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 608), 0);
  }
  return result;
}
