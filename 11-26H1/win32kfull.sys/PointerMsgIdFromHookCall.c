/*
 * XREFs of ?PointerMsgIdFromHookCall@@YA_KPEAUtagTHREADINFO@@I_J@Z
 * Callers:
 *     xxxPointerCallHook
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     IsMiPPointerMessage
 */

__int64 __fastcall PointerMsgIdFromHookCall(struct tagTHREADINFO *a1, int a2, unsigned int *a3)
{
  __int64 v3; // rbx
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rcx
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r8

  v3 = 0LL;
  v4 = a2 - 3;
  if ( v4 )
  {
    v10 = v4 - 1;
    if ( v10 )
    {
      if ( v10 == 8 && !IsMiPPointerMessage(a3[6], *((_QWORD *)a3 + 2)) )
      {
        return *(_QWORD *)(v12 + 8);
      }
    }
    else if ( !IsMiPPointerMessage(a3[4], *((_QWORD *)a3 + 1)) )
    {
      return *(_QWORD *)v11;
    }
  }
  else if ( !IsMiPPointerMessage(a3[2], *((_QWORD *)a3 + 2)) )
  {
    v7 = *(unsigned __int16 *)(v5 + 16);
    ThreadPointerData = *(struct tagTHREADPOINTERDATA **)(v6 + 1232);
    if ( ThreadPointerData )
    {
      if ( *((_WORD *)ThreadPointerData + 8) != (_WORD)v7 )
      {
        ThreadPointerData = 0LL;
      }
    }
    else
    {
      ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(v6 + 1208), v7, v5, v6);
    }
    if ( ThreadPointerData && (*((_DWORD *)ThreadPointerData + 12) & 8) == 0 )
    {
      return *((_QWORD *)ThreadPointerData + 3);
    }
  }
  return v3;
}
