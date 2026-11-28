/*
 * XREFs of ?IsVisibleInStartView@CImmersiveLauncher@@UEAAJPEAH@Z @ 0x180289070
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisibleInStartView@CImmersiveLauncher@@AEBA_NXZ @ 0x18028A854 (-_IsVisibleInStartView@CImmersiveLauncher@@AEBA_NXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::IsVisibleInStartView(CImmersiveLauncher *this, int *a2)
{
  unsigned int v2; // edi

  ++*((_DWORD *)this + 24);
  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 64) == 4 )
    *a2 = CImmersiveLauncher::_IsVisibleInStartView((CImmersiveLauncher *)((char *)this - 16));
  else
    v2 = -2147023728;
  --*((_DWORD *)this + 24);
  return v2;
}
