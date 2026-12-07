/*
 * XREFs of ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     PackAffectedThreadsFromThreadCleanup
 * Callees:
 *     <none>
 */

struct PTI_LIST *__fastcall InAffectedThreadList(const struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct PTI_LIST *v5; // rdx
  struct PTI_LIST *result; // rax

  v5 = (struct PTI_LIST *)(W32GetUserSessionState(a1, a2, a3, a4) + 17920);
  for ( result = *(struct PTI_LIST **)v5; result != v5; result = *(struct PTI_LIST **)result )
  {
    if ( a1 == *((const struct tagTHREADINFO **)result + 2) )
    {
      return result;
    }
  }
  return 0LL;
}
