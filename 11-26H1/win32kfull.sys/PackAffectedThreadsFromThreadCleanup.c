/*
 * XREFs of PackAffectedThreadsFromThreadCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 */

void __fastcall PackAffectedThreadsFromThreadCleanup(tagQ **a1, __int64 a2)
{
  struct PTI_LIST *v3; // rax

  v3 = InAffectedThreadList((const struct tagTHREADINFO *)a1, a2);
  if ( v3 )
  {
    *((_QWORD *)v3 + 2) = 0LL;
  }
  if ( tagQ::AreMultipleThreadsAttached(a1[58]) )
  {
    PackAffectedThreadList((const struct tagTHREADINFO *)a1, 0LL);
  }
}
