/*
 * XREFs of ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::ControlPanelItem(CShellDispatch *this, unsigned __int16 *a2)
{
  if ( !a2 )
  {
    return 2147942487LL;
  }
  if ( *((_DWORD *)this + 4) )
  {
    return 2147942405LL;
  }
  ShellExecuteW(0LL, 0LL, a2, 0LL, 0LL, 1);
  return 0LL;
}
