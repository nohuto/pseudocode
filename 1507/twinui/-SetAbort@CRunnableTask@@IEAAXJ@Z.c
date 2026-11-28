/*
 * XREFs of ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x180514710
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18004DFB0 (-Run@CRunnableTask@@UEAAJXZ.c)
 *     ?Kill@CRunnableTask@@UEAAJH@Z @ 0x1805145B0 (-Kill@CRunnableTask@@UEAAJH@Z.c)
 *     ?Resume@CRunnableTask@@UEAAJXZ @ 0x1805146C0 (-Resume@CRunnableTask@@UEAAJXZ.c)
 *     ?Suspend@CRunnableTask@@UEAAJXZ @ 0x180514770 (-Suspend@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ResetEvent_0 @ 0x18013BDA2 (ResetEvent_0.c)
 */

void __fastcall CRunnableTask::SetAbort(CRunnableTask *this, __int32 a2)
{
  void *v2; // rcx

  if ( *((_DWORD *)this + 16) != a2 )
  {
    _InterlockedExchange((volatile __int32 *)this + 16, a2);
    v2 = (void *)*((_QWORD *)this + 7);
    if ( v2 )
    {
      if ( a2 )
        SetEvent_0(v2);
      else
        ResetEvent_0(v2);
    }
  }
}
