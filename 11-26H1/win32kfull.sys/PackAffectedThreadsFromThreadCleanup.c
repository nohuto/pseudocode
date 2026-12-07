/*
 * XREFs of PackAffectedThreadsFromThreadCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 */

void __fastcall PackAffectedThreadsFromThreadCleanup(tagQ **a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct PTI_LIST *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9

  v5 = InAffectedThreadList((const struct tagTHREADINFO *)a1, a2, a3, a4);
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
  }
  if ( tagQ::AreMultipleThreadsAttached(a1[58]) )
  {
    PackAffectedThreadList((const struct tagTHREADINFO *)a1, 0LL, v6, v7);
  }
}
