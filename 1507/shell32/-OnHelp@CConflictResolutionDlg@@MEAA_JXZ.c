/*
 * XREFs of ?OnHelp@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803E8C00
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x18057AD5C (-DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnHelp(CConflictResolutionDlg *this, const unsigned __int16 *a2)
{
  DUIFramework_DisplayHelpDialog((const unsigned __int16 *)this, a2);
  return 1LL;
}
