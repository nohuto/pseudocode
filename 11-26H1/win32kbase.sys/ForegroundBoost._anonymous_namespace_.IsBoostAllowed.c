/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::IsBoostAllowed
 * Callers:
 *     ?LogProcessInformation@ForegroundBoost@@YAXXZ
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy
 * Callees:
 *     ?GetIOWinsta@tagWINDOWSTATION@@SAPEAU1@XZ
 */

char __fastcall ForegroundBoost::_anonymous_namespace_::IsBoostAllowed(__int64 a1, __int64 a2, __int64 a3)
{
  struct tagWINDOWSTATION *IOWinsta; // rax
  char v4; // cl

  IOWinsta = tagWINDOWSTATION::GetIOWinsta(a1, a2, a3);
  if ( !IOWinsta )
  {
    return 0;
  }
  v4 = 1;
  if ( (*((_DWORD *)IOWinsta + 57) & 1) == 0 )
  {
    return 0;
  }
  return v4;
}
