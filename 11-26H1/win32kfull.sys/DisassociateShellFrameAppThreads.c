/*
 * XREFs of DisassociateShellFrameAppThreads
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     PatchThreadWindows
 * Callees:
 *     ?FindShellFrameAppThreadsAssociation@@YAPEAU_THREADSASSOCIATION@@PEAUtagTHREADINFO@@@Z
 */

struct _THREADSASSOCIATION *__fastcall DisassociateShellFrameAppThreads(
        struct tagTHREADINFO *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct tagTHREADINFO *i; // rbx
  struct _THREADSASSOCIATION *result; // rax
  __int64 v6; // rdx
  struct _THREADSASSOCIATION **v7; // rcx

  for ( i = a1; ; a1 = i )
  {
    result = FindShellFrameAppThreadsAssociation(a1, a2, a3, a4);
    if ( !result )
    {
      break;
    }
    v6 = *(_QWORD *)result;
    if ( *(struct _THREADSASSOCIATION **)(*(_QWORD *)result + 8LL) != result
      || (v7 = (struct _THREADSASSOCIATION **)*((_QWORD *)result + 1), *v7 != result) )
    {
      __fastfail(3u);
    }
    *v7 = (struct _THREADSASSOCIATION *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    Win32FreePool(result);
  }
  return result;
}
