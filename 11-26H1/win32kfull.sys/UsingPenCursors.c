/*
 * XREFs of UsingPenCursors
 * Callers:
 *     ?IsCursorImageSuppressed@@YA_NXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UsingPenCursors(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v4 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37488);
  if ( *(_DWORD *)(v6 + 88) || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 37488) + 92LL) )
  {
    return 1;
  }
  return v4;
}
