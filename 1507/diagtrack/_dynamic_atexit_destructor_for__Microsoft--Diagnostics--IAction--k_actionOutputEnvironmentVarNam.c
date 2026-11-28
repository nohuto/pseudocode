/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName__ @ 0x1800EF4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180143898 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName);
  result = 0LL;
  qword_180143898 = 7LL;
  qword_180143890 = 0LL;
  LOWORD(Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName) = 0;
  return result;
}
