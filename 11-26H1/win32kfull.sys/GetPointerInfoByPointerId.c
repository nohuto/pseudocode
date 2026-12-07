/*
 * XREFs of ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?GetDisplayScalingInfoAndCheckSupported@InkDevice@@AEBAJIPEAM@Z
 *     ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 *     ?ValidatePointer@InkDevice@@AEBAJI@Z
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerInfoByPointerMsgId@@YAJ_KPEAPEBUtagPOINTER_INFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetPointerInfoByPointerId(unsigned __int16 a1, const struct tagPOINTER_INFO **a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  struct _LIST_ENTRY *v7; // rcx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v9; // rcx

  *a2 = 0LL;
  v4 = PtiCurrent();
  v7 = (struct _LIST_ENTRY *)((char *)v4 + 1208);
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
    ThreadPointerData = FindThreadPointerData(v7, a1, v5, v6);
  }
  if ( ThreadPointerData
    && (*((_DWORD *)ThreadPointerData + 12) & 8) == 0
    && (v9 = *((_QWORD *)ThreadPointerData + 3)) != 0 )
  {
    return GetPointerInfoByPointerMsgId(v9, a2, v5);
  }
  else
  {
    return 3221225485LL;
  }
}
