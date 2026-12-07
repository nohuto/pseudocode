/*
 * XREFs of ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 */

unsigned __int64 __fastcall GetThreadPointerData(struct _LIST_ENTRY *a1, __int64 a2, unsigned int *a3, int *a4)
{
  struct tagTHREADPOINTERDATA *Blink; // r10

  Blink = (struct tagTHREADPOINTERDATA *)a1[1].Blink;
  if ( Blink )
  {
    if ( *((_WORD *)Blink + 8) != (_WORD)a2 )
    {
      Blink = 0LL;
    }
  }
  else
  {
    Blink = FindThreadPointerData(a1, a2, (__int64)a3, (__int64)a4);
  }
  if ( !Blink || (*((_DWORD *)Blink + 12) & 8) != 0 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    *a3 = *((_DWORD *)Blink + 5);
  }
  if ( a4 )
  {
    *a4 = -(*((_DWORD *)Blink + 12) & 1);
  }
  return *((_QWORD *)Blink + 3);
}
