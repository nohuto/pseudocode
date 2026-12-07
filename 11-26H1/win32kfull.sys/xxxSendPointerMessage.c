/*
 * XREFs of xxxSendPointerMessage
 * Callers:
 *     NtUserfnPOINTERINPUT
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     UserSetLastError
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall xxxSendPointerMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned int v7; // ebx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v10; // r8
  int v12; // ecx

  v7 = a4;
  if ( *(_QWORD *)(a1 + 1232) )
  {
    v12 = 5;
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(a1 + 1208), a2, a3, a4);
    if ( ThreadPointerData )
    {
      if ( (*((_DWORD *)ThreadPointerData + 12) & 8) == 0 )
      {
        v10 = *((_QWORD *)ThreadPointerData + 3);
        if ( v10 )
        {
          return xxxSendPointerMessageWorker(a3, v7, v10, a5, a6, a7);
        }
      }
    }
    v12 = 87;
  }
  UserSetLastError(v12);
  return 0LL;
}
