/*
 * XREFs of ??1?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAA@XZ @ 0x1800AADF4
 * Callers:
 *     j_??1?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAA@XZ @ 0x180177E00 (j_--1-$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

int *wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::~ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>()
{
  int *v0; // rbx
  _QWORD *v1; // rdi
  void *v2; // rcx
  int *result; // rax

  v0 = (int *)wil::details::g_threadFailureCallbacks;
  do
  {
    v1 = *(_QWORD **)v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (_QWORD *)v1[2];
      free(v2);
    }
    *(_QWORD *)v0 = 0LL;
    result = &dword_180717520;
    v0 += 2;
  }
  while ( v0 != &dword_180717520 );
  return result;
}
