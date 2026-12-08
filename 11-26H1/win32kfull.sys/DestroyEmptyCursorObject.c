/*
 * XREFs of ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callees:
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 */

void __fastcall DestroyEmptyCursorObject(struct tagCURSOR *a1, __int64 a2)
{
  if ( (*((_DWORD *)a1 + 20) & 0x100) != 0 && !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20928) )
  {
    UnlinkCursor(a1);
  }
  HMFreeObject((__int64)a1);
}
