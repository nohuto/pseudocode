/*
 * XREFs of PsReferenceProcessFilePointer
 * Callers:
 *     CmpCheckExeOwnerForPca
 *     DbgkCreateThread
 *     NtQueryInformationProcess
 *     PsCheckProcessFileSigningLevel
 *     PspCallProcessNotifyRoutines
 *     SepMandatorySubProcessToken
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MmGetFileObjectForSection
 */

__int64 __fastcall PsReferenceProcessFilePointer(_EX_RUNDOWN_REF *a1, ULONG_PTR *a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  __int64 Count; // rcx
  ULONG_PTR FileObjectForSection; // rbx
  __int64 result; // rax

  v2 = a1 + 61;
  if ( ExAcquireRundownProtection_0(a1 + 61) )
  {
    Count = a1[85].Count;
    if ( Count )
    {
      FileObjectForSection = MmGetFileObjectForSection(Count);
      ExReleaseRundownProtection_0(v2);
      result = 0LL;
      *a2 = FileObjectForSection;
      return result;
    }
    ExReleaseRundownProtection_0(v2);
  }
  return 3221225473LL;
}
