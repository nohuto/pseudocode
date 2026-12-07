/*
 * XREFs of xxxPromotePointerToMouse
 * Callers:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     NtUserConvertPrimaryPointerToMouseDrag
 *     NtUserPromotePointer
 *     xxxDefPointerProc
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall xxxPromotePointerToMouse(unsigned __int16 a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  struct _LIST_ENTRY *v8; // rcx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 UserSessionState; // rax

  v4 = PtiCurrent();
  v8 = (struct _LIST_ENTRY *)((char *)v4 + 1208);
  ThreadPointerData = (struct tagTHREADPOINTERDATA *)*((_QWORD *)v4 + 154);
  if ( ThreadPointerData )
  {
    if ( *((_WORD *)ThreadPointerData + 8) != a1 )
    {
      ThreadPointerData = 0LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData(v8, a1, v6, v7);
  }
  if ( ThreadPointerData
    && (v10 = *((unsigned int *)ThreadPointerData + 12), (v10 & 8) == 0)
    && (v11 = *((_QWORD *)ThreadPointerData + 3)) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v10, v5, v6, v7);
    return CTouchProcessor::PromotePointerDataToMouse(*(_QWORD *)(UserSessionState + 3248), v11, a2);
  }
  else
  {
    UserSetLastError(87);
    return 0LL;
  }
}
