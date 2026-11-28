/*
 * XREFs of ?GetWindow@CImmersiveLauncher@@UEAAJPEAPEAUHWND__@@@Z @ 0x180289030
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098 (-_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::GetWindow(CImmersiveLauncher *this, HWND *a2)
{
  __int64 result; // rax

  ++*((_DWORD *)this + 14);
  if ( *((_DWORD *)this + 54) == 4 )
    result = CImmersiveLauncher::_GetHwnd((CImmersiveLauncher *)((char *)this - 56), a2);
  else
    result = 2147943568LL;
  --*((_DWORD *)this + 14);
  return result;
}
