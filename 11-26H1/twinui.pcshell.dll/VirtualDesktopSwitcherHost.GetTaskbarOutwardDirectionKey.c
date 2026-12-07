/*
 * XREFs of ?GetTaskbarOutwardDirectionKey@VirtualDesktopSwitcherHost@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopSwitcherHost::GetTaskbarOutwardDirectionKey(VirtualDesktopSwitcherHost *this)
{
  int v1; // edx
  int v2; // edx

  v1 = *((_DWORD *)this + 90);
  if ( !v1 )
  {
    return 37LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 38LL;
  }
  if ( v2 == 1 )
  {
    return 39LL;
  }
  return 40LL;
}
