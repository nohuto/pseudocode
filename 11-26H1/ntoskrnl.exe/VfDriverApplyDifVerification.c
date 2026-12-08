/*
 * XREFs of VfDriverApplyDifVerification
 * Callers:
 *     MmEnableOrDisableVerifierForDriver
 * Callees:
 *     ExSetPoolFlags
 *     KeReleaseMutex
 *     MmIsVerifierApplicableToImage
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectDriversLookupName
 *     VfUtilIsProtectedDriver
 */

__int64 __fastcall VfDriverApplyDifVerification(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  int IsVerifierApplicableToImage; // edi
  PVOID *v6; // rbx
  unsigned __int64 *v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rcx
  int v10; // eax

  *a3 = 0;
  IsVerifierApplicableToImage = 0;
  VfDriverLock();
  if ( VfSuspectDriversLookupName((const UNICODE_STRING *)(a1 + 40)) )
  {
    goto LABEL_25;
  }
  if ( RtlEqualUnicodeString(&VfKernelImageName, (PCUNICODE_STRING)(a1 + 40), 1u) )
  {
    v6 = 0LL;
    KernelVerifier = 1;
LABEL_4:
    v7 = (unsigned __int64 *)qword_140F09638;
    if ( *(__int64 **)qword_140F09638 != &VfSuspectDriversList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = &VfSuspectDriversList;
    *(_QWORD *)(a1 + 8) = v7;
    *v7 = a1;
    qword_140F09638 = a1;
    if ( KernelVerifier
      || (IsVerifierApplicableToImage = VfSuspectApplyDifVolatileVerification((__int64)v6, a1),
          IsVerifierApplicableToImage >= 0) )
    {
      v10 = dword_140F09000 + 1;
      *a3 = 1;
      dword_140F09000 = v10;
      if ( KernelVerifier && ((VfRuleClasses & 8) != 0 || (VfRuleClasses & 1) != 0) )
      {
        ExSetPoolFlags(8uLL);
      }
    }
    goto LABEL_25;
  }
  v6 = (PVOID *)PsLoadedModuleList;
  v8 = 0;
  while ( v6 != &PsLoadedModuleList )
  {
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), (PCUNICODE_STRING)(v6 + 11), 1u) )
    {
      goto LABEL_11;
    }
    v6 = (PVOID *)*v6;
    ++v8;
  }
  v6 = 0LL;
LABEL_11:
  if ( KernelVerifier )
  {
    goto LABEL_4;
  }
  if ( !v6 )
  {
    IsVerifierApplicableToImage = -1073738629;
    goto LABEL_25;
  }
  if ( v8 <= 1 || (unsigned int)VfUtilIsProtectedDriver() )
  {
    IsVerifierApplicableToImage = -1073738739;
    goto LABEL_25;
  }
  IsVerifierApplicableToImage = MmIsVerifierApplicableToImage(v9);
  if ( IsVerifierApplicableToImage >= 0 )
  {
    goto LABEL_4;
  }
LABEL_25:
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return (unsigned int)IsVerifierApplicableToImage;
}
