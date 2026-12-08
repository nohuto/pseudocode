/*
 * XREFs of xxxDiscardPointerFrameMessagesInternal
 * Callers:
 *     NtUserDiscardPointerFrameMessages
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall xxxDiscardPointerFrameMessagesInternal(unsigned __int16 a1)
{
  struct tagTHREADINFO *v2; // rdi
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v4; // rdx
  int v5; // ecx

  v2 = PtiCurrent();
  ThreadPointerData = (struct tagTHREADPOINTERDATA *)*((_QWORD *)v2 + 154);
  if ( ThreadPointerData )
  {
    if ( *((_WORD *)ThreadPointerData + 8) != a1 )
    {
      ThreadPointerData = 0LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)((char *)v2 + 1208), a1);
  }
  if ( !ThreadPointerData )
  {
    goto LABEL_8;
  }
  if ( (*((_DWORD *)ThreadPointerData + 12) & 8) != 0 )
  {
    goto LABEL_8;
  }
  v4 = *((_QWORD *)ThreadPointerData + 3);
  if ( !v4 )
  {
    goto LABEL_8;
  }
  if ( (*((_DWORD *)ThreadPointerData + 12) & 1) == 0 )
  {
    v5 = 5;
    goto LABEL_9;
  }
  if ( !(unsigned int)xxxDiscardPointerWindowFrameMessages(v2, v4) )
  {
LABEL_8:
    v5 = 87;
LABEL_9:
    UserSetLastError(v5);
    return 0LL;
  }
  return 1LL;
}
