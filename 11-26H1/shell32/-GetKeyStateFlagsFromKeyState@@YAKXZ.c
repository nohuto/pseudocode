/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x18033CE58
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x18033E570 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetKeyStateFlagsFromKeyState(void)
{
  unsigned int v0; // ebx
  SHORT KeyState; // ax
  unsigned int v2; // ecx

  v0 = (GetKeyState(16) >> 31) & 4;
  KeyState = GetKeyState(17);
  v2 = v0 | 8;
  if ( KeyState >= 0 )
    return v0;
  return v2;
}
