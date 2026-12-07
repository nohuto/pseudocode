/*
 * XREFs of ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callers:
 *     ?TestHotKey@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@@Z
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callees:
 *     ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 */

__int64 __fastcall WindowArrangementSequence::WindowArrangementSequenceFinished(int a1)
{
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 result; // rax

  NotifyShell::ArrangementHotKey(a1, 8LL);
  result = W32GetUserSessionState(v2, v1, v3);
  *(_DWORD *)(result + 64552) = 0;
  return result;
}
