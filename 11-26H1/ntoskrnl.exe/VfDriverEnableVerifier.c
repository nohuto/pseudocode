/*
 * XREFs of VfDriverEnableVerifier
 * Callers:
 *     MmEnableOrDisableVerifierForDriver
 *     VfAddVerifierEntry
 *     VfDriverEnableVerifierForAll
 * Callees:
 *     KeReleaseMutex
 *     MmIsVerifierApplicableToImage
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectDriversLookupName
 *     VfUtilIsProtectedDriver
 */

__int64 __fastcall VfDriverEnableVerifier(unsigned __int64 a1, PVOID *a2, _DWORD *a3)
{
  int IsVerifierApplicableToImage; // edi
  unsigned int v7; // esi
  int v8; // ebp
  int v9; // ecx
  unsigned __int64 *v10; // rax

  *a3 = 0;
  IsVerifierApplicableToImage = 0;
  VfDriverLock();
  if ( VfSuspectDriversLookupName((const UNICODE_STRING *)(a1 + 40)) )
  {
    goto LABEL_24;
  }
  v7 = 0;
  if ( a2 )
  {
    v9 = 0;
    goto LABEL_11;
  }
  a2 = (PVOID *)PsLoadedModuleList;
  v8 = 0;
  while ( 1 )
  {
    if ( a2 == &PsLoadedModuleList )
    {
      a2 = 0LL;
      goto LABEL_19;
    }
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), (PCUNICODE_STRING)(a2 + 11), 1u) )
    {
      break;
    }
    a2 = (PVOID *)*a2;
    ++v7;
  }
  if ( a2 )
  {
    v9 = 1;
LABEL_11:
    if ( (~VerifierModifyableOptions & MmVerifierData) != 0 )
    {
      IsVerifierApplicableToImage = -1073738740;
      goto LABEL_24;
    }
    if ( v9 && (v7 <= 1 || (unsigned int)VfUtilIsProtectedDriver()) )
    {
      IsVerifierApplicableToImage = -1073738739;
      goto LABEL_24;
    }
    IsVerifierApplicableToImage = MmIsVerifierApplicableToImage((__int64)a2);
    if ( IsVerifierApplicableToImage < 0 )
    {
      goto LABEL_24;
    }
    v8 = 1;
  }
LABEL_19:
  v10 = (unsigned __int64 *)qword_140F09638;
  if ( *(__int64 **)qword_140F09638 != &VfSuspectDriversList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = &VfSuspectDriversList;
  *(_QWORD *)(a1 + 8) = v10;
  *v10 = a1;
  qword_140F09638 = a1;
  *a3 = 1;
  if ( v8 )
  {
    VfSuspectApplyDifVolatileVerification((__int64)a2, a1);
  }
  ++dword_140F09000;
LABEL_24:
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return (unsigned int)IsVerifierApplicableToImage;
}
