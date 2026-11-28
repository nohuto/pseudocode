/*
 * XREFs of ?get_IsEnabled@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAE@Z @ 0x180002830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::get_IsEnabled(
        SystemSettings::ShellMode::ShellModeToggle *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 58) )
    *a2 = 1;
  else
    *a2 = 0;
  return result;
}
