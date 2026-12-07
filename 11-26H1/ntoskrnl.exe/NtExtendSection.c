/*
 * XREFs of NtExtendSection
 * Callers:
 *     DifNtExtendSectionWrapper
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MmExtendSection
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtExtendSection(HANDLE SectionHandle, PLARGE_INTEGER NewSectionSize)
{
  char PreviousMode; // di
  __int64 ULong64FromUser; // rax
  NTSTATUS result; // eax
  NTSTATUS v7; // esi
  PVOID Object; // [rsp+40h] [rbp-18h] BYREF
  LARGE_INTEGER v9[2]; // [rsp+48h] [rbp-10h] BYREF

  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(NewSectionSize, 8uLL, 4u);
    ULong64FromUser = RtlReadULong64FromUser((__int64)NewSectionSize);
  }
  else
  {
    ULong64FromUser = NewSectionSize->QuadPart;
  }
  v9[0].QuadPart = ULong64FromUser;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)SectionHandle,
             0x10u,
             (__int64)MmSectionObjectType,
             PreviousMode,
             'cSmM',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v7 = MmExtendSection((__int64)Object, v9, 0);
    ObfDereferenceObjectWithTag(Object, 'cSmM');
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(NewSectionSize, v9[0].QuadPart);
    }
    else
    {
      *NewSectionSize = v9[0];
    }
    return v7;
  }
  return result;
}
