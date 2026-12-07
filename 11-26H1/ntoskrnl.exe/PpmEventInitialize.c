/*
 * XREFs of PpmEventInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     EtwRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 PpmEventInitialize()
{
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rdi
  NTSTATUS v1; // ebx

  Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3560uLL, 'pMPP');
  if ( Pool2 )
  {
    v1 = EtwRegister(&PPM_ETW_PROVIDER, PpmEventTraceControlCallback, 0LL, &PpmEtwHandle);
    if ( v1 < 0 )
    {
      ExFreePoolWithTag(Pool2, 'pMPP');
    }
    else
    {
      PpmEtwRegistered = 1;
      v1 = 0;
      PpmEventPerfCheckData = Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v1;
}
