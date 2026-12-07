/*
 * XREFs of ?zzzRecalcThreadAttachment@@YAXXZ
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall zzzRecalcThreadAttachment(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  struct _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9

  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(a1, a2, a3, a4);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i, v4, v6, v7);
    v10 = (__int64)RecalcPtiFromListEntry;
    if ( RecalcPtiFromListEntry && !RecalcPtiFromListEntry[43].Flink )
    {
      if ( tagQ::AreMultipleThreadsAttached((tagQ *)RecalcPtiFromListEntry[29].Flink) )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v12 = tagQ::Alloc(v10);
        }
        else
        {
          v12 = AllocQueue(0LL, 0LL);
        }
        if ( !v12 )
        {
          return;
        }
        v13 = v12;
      }
      else
      {
        v13 = v11;
      }
      tagTHREADINFO::AssignAttachQueue(v10, v13);
      zzzRecalc2(*(struct tagQ **)(v10 + 688), v14, v15, v16);
    }
  }
}
