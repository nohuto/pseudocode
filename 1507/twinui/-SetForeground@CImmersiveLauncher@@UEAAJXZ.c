/*
 * XREFs of ?SetForeground@CImmersiveLauncher@@UEAAJXZ @ 0x180289610
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ @ 0x18028AD14 (-_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::SetForeground(CImmersiveLauncher *this)
{
  unsigned int v2; // edi

  ++*((_DWORD *)this + 24);
  if ( *((_DWORD *)this + 64) == 4 )
  {
    v2 = 0;
    if ( *((_BYTE *)this + 216) )
      CImmersiveLauncher::_SetForegroundWindow((CImmersiveLauncher *)((char *)this - 16));
  }
  else
  {
    v2 = -2147221497;
  }
  --*((_DWORD *)this + 24);
  return v2;
}
