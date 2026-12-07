/*
 * XREFs of EngInitializeSafeSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreCreateSemaphoreInternal
 */

BOOL __stdcall EngInitializeSafeSemaphore(ENGSAFESEMAPHORE *pssem)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  BOOL v4; // ebx
  HSEMAPHORE SemaphoreInternal; // rax
  _ERESOURCE *v7; // [rsp+30h] [rbp+8h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v7);
  v4 = 0;
  if ( pssem->lCount
    || (SemaphoreInternal = (HSEMAPHORE)GreCreateSemaphoreInternal(1), (pssem->hsem = SemaphoreInternal) != 0LL) )
  {
    ++pssem->lCount;
    v4 = 1;
  }
  SEMOBJ<20>::vUnlock(&v7, v2, v3);
  return v4;
}
