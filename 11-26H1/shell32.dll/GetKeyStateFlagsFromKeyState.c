/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YAKXZ
 * Callers:
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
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
  {
    return v0;
  }
  return v2;
}
