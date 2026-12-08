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
  struct _LIST_ENTRY *v5; // rcx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v7; // rcx

  *a2 = 0LL;
  v4 = PtiCurrent();
  v5 = (struct _LIST_ENTRY *)((char *)v4 + 1208);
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
    ThreadPointerData = FindThreadPointerData(v5, a1);
  }
  if ( ThreadPointerData
    && (*((_DWORD *)ThreadPointerData + 12) & 8) == 0
    && (v7 = *((_QWORD *)ThreadPointerData + 3)) != 0 )
  {
    return GetPointerInfoByPointerMsgId(v7, a2);
  }
  else
  {
    return 3221225485LL;
  }
}
