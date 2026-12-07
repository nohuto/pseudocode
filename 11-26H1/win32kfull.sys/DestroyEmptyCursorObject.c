/*
 * XREFs of ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callees:
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 */

void __fastcall DestroyEmptyCursorObject(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( (*((_DWORD *)a1 + 20) & 0x100) != 0 && !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20928) )
  {
    UnlinkCursor(a1, v5, v6, v7);
  }
  HMFreeObject((__int64)a1);
}
