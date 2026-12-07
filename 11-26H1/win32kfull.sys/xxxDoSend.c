/*
 * XREFs of ?xxxDoSend@@YA_JPEAUtagWND@@I_K_J@Z
 * Callers:
 *     xxxGetWindowText
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxDefWindowProc
 *     xxxSendMessage
 */

__int64 __fastcall xxxDoSend(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) == *((_QWORD *)PtiCurrent() + 57) )
  {
    return xxxSendMessage(a1, 13LL, a3, a4);
  }
  else
  {
    return xxxDefWindowProc((int)a1, 13, a3, a4);
  }
}
