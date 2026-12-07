/*
 * XREFs of ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ
 * Callers:
 *     ?BringToForeground@CStartExperienceManager@@UEAAJXZ
 *     ?BringToForeground@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 *     ?HotKeyInvoked@CToastCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSingleViewShellExperience::BringToForeground(CSingleViewShellExperience *this)
{
  __int64 result; // rax

  if ( !*((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 10) != 2 )
  {
    return 0LL;
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
