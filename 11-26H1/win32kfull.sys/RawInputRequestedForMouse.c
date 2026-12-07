/*
 * XREFs of RawInputRequestedForMouse
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     EditionHandleRawInputThrottlingTimer
 *     EditionPostRawMouseInputMessage
 *     EditionRawInputRequestedForMouse
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInputRequestedForMouse(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // ebx

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 17892)
    || *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 17324) )
  {
    return 1;
  }
  return v6;
}
