/*
 * XREFs of FreeMessageList
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     DelQEntry
 */

void __fastcall FreeMessageList(struct tagMLIST *a1, struct tagQMSG *a2)
{
  struct tagQMSG *i; // rbx
  __int64 v4; // rsi
  __int64 v5; // rbx
  struct tagQMSG *v6; // rdx
  __int64 v7; // rdx

  for ( i = *(struct tagQMSG **)a1; i; i = *(struct tagQMSG **)a1 )
  {
    CleanEventMessage(i, a2);
    DelQEntry((__int64)a1, (__int64)i, 1);
  }
  v4 = *((_QWORD *)a1 + 3);
  if ( v4 )
  {
    do
    {
      v5 = *(_QWORD *)(v4 + 8);
      RemoveQMsgFromDeferList(a1, (struct tagQMSG *)v4);
      CleanEventMessage((struct tagQMSG *)v4, v6);
      FreeQEntry(v4, v7);
      v4 = v5;
    }
    while ( v5 );
  }
}
