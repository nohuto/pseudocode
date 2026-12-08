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

__int64 __fastcall RawInputRequestedForMouse(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 17892) || *(_DWORD *)(W32GetUserSessionState(v3, v2) + 17324) )
  {
    return 1;
  }
  return v4;
}
