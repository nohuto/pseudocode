/*
 * XREFs of ?FindShellFrameAppThreadsAssociation@@YAPEAU_THREADSASSOCIATION@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     DisassociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 * Callees:
 *     <none>
 */

struct _THREADSASSOCIATION *__fastcall FindShellFrameAppThreadsAssociation(
        struct tagTHREADINFO *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct _THREADSASSOCIATION *v5; // rcx
  struct _THREADSASSOCIATION *result; // rax

  v5 = (struct _THREADSASSOCIATION *)(W32GetUserSessionState(a1, a2, a3, a4) + 20272);
  for ( result = *(struct _THREADSASSOCIATION **)v5; result != v5; result = *(struct _THREADSASSOCIATION **)result )
  {
    if ( *((struct tagTHREADINFO **)result + 2) == a1 || *((struct tagTHREADINFO **)result + 3) == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
