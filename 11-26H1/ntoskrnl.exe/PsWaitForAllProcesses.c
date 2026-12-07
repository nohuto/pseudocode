/*
 * XREFs of PsWaitForAllProcesses
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcess
 */

char PsWaitForAllProcesses()
{
  unsigned int v0; // ebp
  LARGE_INTEGER v1; // rbx
  __int64 *i; // rcx
  __int64 *NextProcess; // rax
  __int64 *v4; // rsi
  NTSTATUS v5; // edi
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+8h] BYREF

  Timeout.QuadPart = -100000LL;
  v0 = 0;
  v1.QuadPart = -100000LL;
LABEL_2:
  for ( i = 0LL; ; i = NextProcess )
  {
    NextProcess = PsGetNextProcess(i);
    v4 = NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    if ( (*((_DWORD *)NextProcess + 383) & 0x1000) == 0
      && NextProcess != PsIdleProcess
      && (*((_DWORD *)NextProcess + 125) & 4) != 0
      && (*((_DWORD *)NextProcess + 383) & 0x40000000) == 0
      && NextProcess[96] )
    {
      ObfReferenceObjectWithTag(NextProcess, 'eTsP');
      ObfDereferenceObjectWithTag(v4, 'nEsP');
      v5 = KeWaitForSingleObject(v4, Executive, 0, 0, &Timeout);
      ObfDereferenceObjectWithTag(v4, 'eTsP');
      if ( v5 == STATUS_TIMEOUT )
      {
        v1.QuadPart *= 2LL;
        ++v0;
        Timeout = v1;
        if ( v0 > 0xD )
        {
          return 0;
        }
      }
      goto LABEL_2;
    }
  }
  return 1;
}
