/*
 * XREFs of ExpWorkerFactoryFinishDeferredWork
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     AlpciDestroyDeferredMessageContext
 *     RtlSetUserMemory
 */

unsigned __int64 __fastcall ExpWorkerFactoryFinishDeferredWork(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rcx
  char *Teb; // rcx

  v1 = (_DWORD *)(a1 + 36);
  result = *(unsigned int *)(a1 + 36);
  if ( (result & 1) != 0 )
  {
    AlpciDestroyDeferredMessageContext(a1);
    *v1 &= ~1u;
    result = (unsigned int)*v1;
  }
  if ( (result & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
    {
      Teb = 0LL;
    }
    else
    {
      Teb = (char *)CurrentThread->Teb;
    }
    if ( Teb )
    {
      result = (unsigned __int64)RtlSetUserMemory(Teb + 696, 0, 8uLL);
    }
    *v1 &= ~2u;
  }
  return result;
}
