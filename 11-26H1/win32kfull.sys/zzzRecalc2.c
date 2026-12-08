/*
 * XREFs of ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 * Callers:
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 */

void __fastcall zzzRecalc2(struct tagQ *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r15d
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  _LIST_ENTRY *v11; // rbp
  _QWORD *i; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  _BYTE v15[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+28h] [rbp-20h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v4);
  do
  {
    v7 = 0;
    RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(v6, v5);
    Flink = RecalcHeadPtiListEntry->Flink;
    if ( RecalcHeadPtiListEntry->Flink == RecalcHeadPtiListEntry )
    {
      break;
    }
    do
    {
      RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(Flink, v5);
      v11 = RecalcPtiFromListEntry;
      if ( RecalcPtiFromListEntry && (struct tagQ *)RecalcPtiFromListEntry[43].Flink == a1 )
      {
        for ( i = *(_QWORD **)(W32GetUserSessionState(v6, v5) + 17944); i; i = (_QWORD *)*i )
        {
          W32GetUserSessionState(v6, v5);
          v13 = i[1];
          if ( (_LIST_ENTRY *)v13 == v11 )
          {
            v13 = i[2];
          }
          else if ( (_LIST_ENTRY *)i[2] != v11 )
          {
            continue;
          }
          if ( *(struct tagQ **)(v13 + 688) != a1 )
          {
            v14 = tagTHREADINFO::AssignAttachQueue(v13, (__int64)a1);
            if ( v14 )
            {
              zzzDestroyQueue(v14, v13);
            }
            v7 = 1;
          }
        }
      }
      Flink = Flink->Flink;
    }
    while ( Flink != RecalcHeadPtiListEntry );
  }
  while ( v7 );
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
  zzzEndDeferWinEventNotify();
}
