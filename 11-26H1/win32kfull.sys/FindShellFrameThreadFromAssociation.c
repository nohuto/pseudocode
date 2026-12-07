/*
 * XREFs of FindShellFrameThreadFromAssociation
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     _SetThreadQueueMergeSetting
 *     TryDetachShellFrame
 * Callees:
 *     ?FindShellFrameAppThreadsAssociation@@YAPEAU_THREADSASSOCIATION@@PEAUtagTHREADINFO@@@Z
 */

__int64 __fastcall FindShellFrameThreadFromAssociation(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _THREADSASSOCIATION *ShellFrameAppThreadsAssociation; // rax

  ShellFrameAppThreadsAssociation = FindShellFrameAppThreadsAssociation(a1, a2, a3, a4);
  if ( ShellFrameAppThreadsAssociation && *((struct tagTHREADINFO **)ShellFrameAppThreadsAssociation + 3) == a1 )
  {
    return *((_QWORD *)ShellFrameAppThreadsAssociation + 2);
  }
  else
  {
    return 0LL;
  }
}
