/*
 * XREFs of VfDriverRemoveDifVerification
 * Callers:
 *     MmEnableOrDisableVerifierForDriver
 * Callees:
 *     ExClearPoolFlags
 *     KeReleaseMutex
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectDifRemoveEntry
 *     VfSuspectRemoveDifVolatileVerification
 */

__int64 __fastcall VfDriverRemoveDifVerification(__int64 a1)
{
  unsigned int v2; // esi
  const UNICODE_STRING *v3; // rdi
  PVOID *i; // rbx
  __int64 v5; // rdx

  v2 = 0;
  VfDriverLock();
  v3 = (const UNICODE_STRING *)(a1 + 40);
  if ( RtlEqualUnicodeString(&VfKernelImageName, v3, 1u) )
  {
    if ( (VfRuleClasses & 8) != 0 || (VfRuleClasses & 1) != 0 )
    {
      ExClearPoolFlags(8LL);
    }
    VfSuspectDifRemoveEntry(v3);
    KernelVerifier = 0;
  }
  else
  {
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      if ( RtlEqualUnicodeString(v3, (PCUNICODE_STRING)(i + 11), 1u) )
      {
        v2 = VfSuspectRemoveDifVolatileVerification((__int64)i, v5);
        break;
      }
    }
  }
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return v2;
}
