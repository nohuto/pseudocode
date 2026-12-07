/*
 * XREFs of PspProcessRundownWorker
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcess
 *     PspRundownSingleProcess
 */

__int64 PspProcessRundownWorker()
{
  __int64 *v0; // rcx
  __int64 *NextProcess; // rax
  __int64 *v2; // rbx
  __int64 result; // rax
  _KPROCESS *v4; // rbx

  do
  {
    v0 = 0LL;
    _InterlockedExchange(&PspRundownNeededCount, 1);
    while ( 1 )
    {
      NextProcess = PsGetNextProcess(v0);
      v2 = NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)NextProcess + 124, 8u) )
      {
        PspRundownSingleProcess((PRKPROCESS)NextProcess, 0);
        ObfDereferenceObjectWithTag(v2, 'wSsP');
      }
      v0 = v2;
    }
    while ( PspRundownProcessCache )
    {
      v4 = (_KPROCESS *)_InterlockedExchange64(&PspRundownProcessCache, 0LL);
      if ( !v4 )
      {
        break;
      }
      PspRundownSingleProcess(v4, 0);
      ObfDereferenceObjectWithTag(v4, 'wSsP');
    }
    result = (unsigned int)_InterlockedCompareExchange(&PspRundownNeededCount, 0, 1);
  }
  while ( (_DWORD)result != 1 );
  return result;
}
