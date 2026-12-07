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

void __fastcall FreeMessageList(struct tagMLIST *a1, struct tagQMSG *a2, __int64 a3, __int64 a4)
{
  struct tagQMSG *i; // rbx
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rbx
  struct tagQMSG *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  for ( i = *(struct tagQMSG **)a1; i; i = *(struct tagQMSG **)a1 )
  {
    CleanEventMessage(i, a2, a3, a4);
    DelQEntry((__int64)a1, (__int64)i, 1LL, v7);
  }
  v6 = *((_QWORD *)a1 + 3);
  if ( v6 )
  {
    do
    {
      v8 = *(_QWORD *)(v6 + 8);
      RemoveQMsgFromDeferList(a1, (struct tagQMSG *)v6);
      CleanEventMessage((struct tagQMSG *)v6, v9, v10, v11);
      FreeQEntry(v6, v12, v13, v14);
      v6 = v8;
    }
    while ( v8 );
  }
}
