/*
 * XREFs of NtQuerySection
 * Callers:
 *     DifNtQuerySectionWrapper
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MmGetSectionInformation
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtQuerySection(
        HANDLE SectionHandle,
        SECTION_INFORMATION_CLASS SectionInformationClass,
        PVOID SectionInformation,
        SIZE_T SectionInformationLength,
        PSIZE_T ReturnLength)
{
  char PreviousMode; // r15
  PSIZE_T v10; // rdi
  __int64 ULong64FromUser; // rax
  SIZE_T v12; // rbx
  NTSTATUS v13; // esi
  PVOID Object[8]; // [rsp+48h] [rbp-40h] BYREF

  Object[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(SectionInformation, SectionInformationLength, 4u);
    v10 = ReturnLength;
    if ( ReturnLength )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)ReturnLength);
      RtlWriteULong64ToUser(ReturnLength, ULong64FromUser);
    }
  }
  else
  {
    v10 = ReturnLength;
  }
  if ( SectionInformationClass )
  {
    if ( SectionInformationClass == SectionImageInformation )
    {
      v12 = 64LL;
    }
    else
    {
      if ( SectionInformationClass != SectionRelocationInformation
        && SectionInformationClass != SectionOriginalBaseInformation )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v12 = 8LL;
    }
  }
  else
  {
    v12 = 24LL;
  }
  if ( SectionInformationLength < v12 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v13 = ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)SectionHandle,
          1u,
          (__int64)MmSectionObjectType,
          PreviousMode,
          'mVmM',
          Object,
          0LL,
          0LL);
  if ( v13 >= 0 )
  {
    v13 = MmGetSectionInformation((__int64)Object[0], SectionInformationClass, (__int64 *)SectionInformation);
    ObfDereferenceObjectWithTag(Object[0], 'mVmM');
    if ( v13 >= 0 )
    {
      if ( v10 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(v10, v12);
        }
        else
        {
          *v10 = v12;
        }
      }
    }
  }
  return v13;
}
