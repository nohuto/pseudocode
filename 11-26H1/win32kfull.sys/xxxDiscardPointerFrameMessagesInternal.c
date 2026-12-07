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
  __int64 v3; // r8
  __int64 v4; // r9
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v6; // rdx
  int v7; // ecx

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
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)((char *)v2 + 1208), a1, v3, v4);
  }
  if ( !ThreadPointerData )
  {
    goto LABEL_8;
  }
  if ( (*((_DWORD *)ThreadPointerData + 12) & 8) != 0 )
  {
    goto LABEL_8;
  }
  v6 = *((_QWORD *)ThreadPointerData + 3);
  if ( !v6 )
  {
    goto LABEL_8;
  }
  if ( (*((_DWORD *)ThreadPointerData + 12) & 1) == 0 )
  {
    v7 = 5;
    goto LABEL_9;
  }
  if ( !(unsigned int)xxxDiscardPointerWindowFrameMessages(v2, v6, v3) )
  {
LABEL_8:
    v7 = 87;
LABEL_9:
    UserSetLastError(v7);
    return 0LL;
  }
  return 1LL;
}
