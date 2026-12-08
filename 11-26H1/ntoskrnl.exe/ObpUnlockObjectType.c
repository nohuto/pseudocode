/*
 * XREFs of ObpUnlockObjectType
 * Callers:
 *     ExpWorkerInitialization
 *     ObCreateObjectTypeEx
 *     ObpCallPreOperationCallbacks
 *     ObpCreateTypeArray
 *     ObpInsertCallbackByAltitude
 *     ObRegisterCallbacks
 *     ObUnRegisterCallbacks
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

struct _KTHREAD *__fastcall ObpUnlockObjectType(__int64 a1)
{
  struct _LIST_ENTRY *v1; // rbx
  unsigned __int64 v2; // rax
  signed __int64 v3; // rdx
  struct _KTHREAD *result; // rax

  v1 = (struct _LIST_ENTRY *)(a1 + 184);
  _m_prefetchw((const void *)(a1 + 184));
  v2 = *(_QWORD *)(a1 + 184);
  v3 = v2 - 16;
  if ( v2 >> 4 <= 1 )
  {
    v3 = 0LL;
  }
  if ( (v2 & 2) != 0 || v2 != _InterlockedCompareExchange64((volatile signed __int64 *)v1, v3, v2) )
  {
    ExfReleasePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  result = KeGetCurrentThread();
  if ( result->SpecialApcDisable++ == -1 )
  {
    result = (struct _KTHREAD *)((char *)result + 152);
    if ( *(struct _KTHREAD **)&result->Header.Lock != result )
    {
      return (struct _KTHREAD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
