/*
 * XREFs of PopRunMaximumIrpWorkers
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     PopCreateDynamicIrpWorker
 */

int PopRunMaximumIrpWorkers()
{
  int v0; // edi
  int v1; // ebx
  __int64 *p_Object_8; // rax
  int v3; // ecx
  _DWORD Object[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 Object_8; // [rsp+38h] [rbp-18h] BYREF
  __int128 v7; // [rsp+40h] [rbp-10h]

  Object[0] = 524293;
  v7 = 0LL;
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  PopCreateIrpWorkerAllowed = 0;
  v0 = 15 - PopIrpWorkerPendingCount - PopIrpWorkerCount;
  PopIrpWorkerPendingCount += v0;
  KeReleaseGuardedMutex(&PopIrpWorkerMutex);
  *(_QWORD *)&v7 = &Object_8;
  v1 = 0;
  p_Object_8 = &Object_8;
  Object_8 = (__int64)&Object_8;
  Object[1] = 0;
  for ( DWORD2(v7) = v0; v0; --v0 )
  {
    LODWORD(p_Object_8) = PopCreateDynamicIrpWorker((__int64)Object);
    v3 = v1 + 1;
    if ( (int)p_Object_8 < 0 )
    {
      v3 = v1;
    }
    v1 = v3;
  }
  for ( ; v1; --v1 )
  {
    LODWORD(p_Object_8) = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  }
  return (int)p_Object_8;
}
