/*
 * XREFs of ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     CheckCursorClipAccess
 * Callees:
 *     <none>
 */

struct tagTHREADINFO *__fastcall _GetCurrentLogicalCursorThread(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO **CurrentThreadWin32Thread; // rcx
  struct tagTHREADINFO *result; // rax

  CurrentThreadWin32Thread = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(a1, a2);
  result = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    result = *CurrentThreadWin32Thread;
  }
  if ( (*((_DWORD *)result + 340) & 0x8000000) != 0 )
  {
    return (struct tagTHREADINFO *)*((_QWORD *)result + 217);
  }
  return result;
}
