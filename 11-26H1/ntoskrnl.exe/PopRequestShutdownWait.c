/*
 * XREFs of PopRequestShutdownWait
 * Callers:
 *     PoRequestShutdownEvent
 *     SepRmCommandServerThread
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopRequestShutdownWait(PVOID Object)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  unsigned int v5; // ebx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'LSoP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = Object;
  ObfReferenceObjectWithTag(Object, 'dSoP');
  ExAcquireFastMutex(&PopShutdownListMutex);
  if ( PopShutdownListAvailable )
  {
    *v3 = PopShutdownThreadList;
    PopShutdownThreadList = v3;
    v5 = 0;
  }
  else
  {
    ObfDereferenceObjectWithTag(Object, 'dSoP');
    ExFreePoolWithTag(v3, 0);
    v5 = -1073741823;
  }
  KeReleaseGuardedMutex(&PopShutdownListMutex);
  return v5;
}
