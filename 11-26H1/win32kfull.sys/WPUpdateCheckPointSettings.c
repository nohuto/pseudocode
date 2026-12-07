/*
 * XREFs of WPUpdateCheckPointSettings
 * Callers:
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     xxxSetWindowPlacement
 * Callees:
 *     UpdateCheckpoint
 */

struct CHECKPOINT *__fastcall WPUpdateCheckPointSettings(struct tagWND *a1, char a2)
{
  struct CHECKPOINT *result; // rax
  int v4; // ecx
  unsigned int v5; // ecx

  result = UpdateCheckpoint(a1);
  if ( result )
  {
    if ( (a2 & 1) != 0 )
    {
      *((_DWORD *)result + 4) |= 1u;
    }
    v4 = *((_DWORD *)result + 4);
    if ( (a2 & 2) != 0 )
    {
      v5 = v4 | 2;
    }
    else
    {
      v5 = v4 & 0xFFFFFFFD;
    }
    *((_DWORD *)result + 4) = v5;
  }
  return result;
}
