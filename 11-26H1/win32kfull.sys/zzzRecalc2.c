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

void __fastcall zzzRecalc2(struct tagQ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r15d
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  _LIST_ENTRY *v17; // rbp
  _QWORD *i; // rbx
  __int64 v19; // rsi
  __int64 v20; // rax
  _BYTE v21[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+28h] [rbp-20h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v6, v7, v8);
  do
  {
    v13 = 0;
    RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(v10, v9, v11, v12);
    Flink = RecalcHeadPtiListEntry->Flink;
    if ( RecalcHeadPtiListEntry->Flink == RecalcHeadPtiListEntry )
    {
      break;
    }
    do
    {
      RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(Flink, v9, v11, v12);
      v17 = RecalcPtiFromListEntry;
      if ( RecalcPtiFromListEntry && (struct tagQ *)RecalcPtiFromListEntry[43].Flink == a1 )
      {
        for ( i = *(_QWORD **)(W32GetUserSessionState(v10, v9, v11, v12) + 17944); i; i = (_QWORD *)*i )
        {
          W32GetUserSessionState(v10, v9, v11, v12);
          v19 = i[1];
          if ( (_LIST_ENTRY *)v19 == v17 )
          {
            v19 = i[2];
          }
          else if ( (_LIST_ENTRY *)i[2] != v17 )
          {
            continue;
          }
          if ( *(struct tagQ **)(v19 + 688) != a1 )
          {
            v20 = tagTHREADINFO::AssignAttachQueue(v19, (__int64)a1);
            if ( v20 )
            {
              zzzDestroyQueue(v20, v19);
            }
            v13 = 1;
          }
        }
      }
      Flink = Flink->Flink;
    }
    while ( Flink != RecalcHeadPtiListEntry );
  }
  while ( v13 );
  if ( v21[0] )
  {
    --*(_DWORD *)(v22 + 28);
  }
  zzzEndDeferWinEventNotify();
}
