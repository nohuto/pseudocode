/*
 * XREFs of DbgkOpenProcessDebugPort
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     PsReferenceSiloContext
 *     PsTestProtectedProcessIncompatibility
 */

__int64 __fastcall DbgkOpenProcessDebugPort(__int64 a1, KPROCESSOR_MODE a2, HANDLE *a3)
{
  void *v6; // rdi
  unsigned int v7; // ebx

  if ( !*(_QWORD *)(a1 + 776) )
  {
    return (unsigned int)-1073740973;
  }
  ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
  v6 = *(void **)(a1 + 776);
  if ( v6 )
  {
    PsReferenceSiloContext(*(PVOID *)(a1 + 776));
  }
  KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
  if ( v6 )
  {
    if ( PsTestProtectedProcessIncompatibility(a2, (__int64)KeGetCurrentThread()->ApcState.Process, a1) )
    {
      v7 = -1073740014;
    }
    else
    {
      v7 = ObOpenObjectByPointer(v6, a2 == 0 ? 0x200 : 0, 0LL, 0x2000000u, DbgkDebugObjectType, a2, a3);
    }
    ObfDereferenceObject(v6);
  }
  else
  {
    return (unsigned int)-1073740973;
  }
  return v7;
}
