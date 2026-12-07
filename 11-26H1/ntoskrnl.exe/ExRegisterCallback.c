/*
 * XREFs of ExRegisterCallback
 * Callers:
 *     DifExRegisterCallbackWrapper
 *     EtwpInitialize
 *     EtwpInitializeKsrSupport
 *     HaliInitPowerManagement
 *     HalpMiscInitializeKsr
 *     HvlPhase2Initialize
 *     IoRegisterBootDriverCallback
 *     IoRegisterContainerNotification
 *     KeRegisterProcessorChangeCallback
 *     PiCslInitialize
 *     PiKsrNotifyInitialize
 *     PopSetupKsrCallbacks
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SeRegisterImageVerificationCallback
 *     SshpAlpcInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

PVOID __stdcall ExRegisterCallback(
        PCALLBACK_OBJECT CallbackObject,
        PCALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext)
{
  _CALLBACK_OBJECT *Pool2; // rax
  _CALLBACK_OBJECT *v7; // rbx
  KIRQL v9; // al
  PCALLBACK_OBJECT *v10; // rcx
  char v11; // si

  ObfReferenceObjectWithTag(CallbackObject, 'tlfD');
  Pool2 = (_CALLBACK_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'eRBC');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 2) = CallbackObject;
    *((_QWORD *)Pool2 + 3) = CallbackFunction;
    *((_QWORD *)Pool2 + 4) = CallbackContext;
    *((_DWORD *)Pool2 + 10) = 0;
    *((_BYTE *)Pool2 + 44) = 0;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)CallbackObject + 1);
    if ( *((_BYTE *)CallbackObject + 32)
      || (v11 = 0, *((PCALLBACK_OBJECT *)CallbackObject + 2) == (PCALLBACK_OBJECT)((char *)CallbackObject + 16)) )
    {
      v10 = (PCALLBACK_OBJECT *)*((_QWORD *)CallbackObject + 3);
      if ( *v10 != (PCALLBACK_OBJECT)((char *)CallbackObject + 16) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = (char *)CallbackObject + 16;
      v11 = 1;
      *((_QWORD *)v7 + 1) = v10;
      *v10 = v7;
      *((_QWORD *)CallbackObject + 3) = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)CallbackObject + 1, v9);
    if ( !v11 )
    {
      ExFreePoolWithTag(v7, 0);
      ObfDereferenceObjectWithTag(CallbackObject, 'tlfD');
      return 0LL;
    }
    return v7;
  }
  else
  {
    ObfDereferenceObjectWithTag(CallbackObject, 'tlfD');
    return 0LL;
  }
}
