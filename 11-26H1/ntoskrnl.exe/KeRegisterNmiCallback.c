/*
 * XREFs of KeRegisterNmiCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

PVOID __stdcall KeRegisterNmiCallback(PNMI_CALLBACK CallbackRoutine, PVOID Context)
{
  PVOID result; // rax
  PVOID *v5; // rbx
  KIRQL v6; // al

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IMNK');
  v5 = (PVOID *)result;
  if ( result )
  {
    *((_QWORD *)result + 1) = CallbackRoutine;
    *((_QWORD *)result + 2) = Context;
    *((_QWORD *)result + 3) = result;
    v6 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
    *v5 = KiNmiCallbackListHead;
    KiNmiCallbackListHead = v5;
    KeReleaseSpinLock(&KiNmiCallbackListLock, v6);
    return v5[3];
  }
  return result;
}
