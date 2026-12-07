/*
 * XREFs of NtOpenSection
 * Callers:
 *     DifNtOpenSectionWrapper
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenSection(PHANDLE SectionHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  POBJECT_TYPE v7; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v9; // ebx
  __int64 ULong64FromUser; // rax
  void *v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)SectionHandle);
    RtlWriteULong64ToUser(SectionHandle, ULong64FromUser);
  }
  v7 = MmSectionObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v9 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)v7,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         CurrentSilo,
         &v12);
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(SectionHandle, (__int64)v12);
  }
  else
  {
    *SectionHandle = v12;
  }
  return v9;
}
