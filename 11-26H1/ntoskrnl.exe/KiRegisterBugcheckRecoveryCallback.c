/*
 * XREFs of KiRegisterBugcheckRecoveryCallback
 * Callers:
 *     KeRegisterBugCheckReasonCallback
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiRegisterBugcheckRecoveryCallback(PKBUGCHECK_REASON_CALLBACK_RECORD a1)
{
  __int64 result; // rax

  if ( a1->Reason == 1023 )
  {
    result = (unsigned int)_InterlockedIncrement(&KiRecoveryCallbackCount);
    if ( (_DWORD)result == 1 )
    {
      result = KiPristineTriageDump;
      if ( !KiPristineTriageDump )
      {
        return KiInsertQueueDpc((ULONG_PTR)&KiPristineTriageDumpAllocationDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  return result;
}
