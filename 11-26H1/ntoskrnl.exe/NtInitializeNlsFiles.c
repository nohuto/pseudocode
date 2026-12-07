/*
 * XREFs of NtInitializeNlsFiles
 * Callers:
 *     DifNtInitializeNlsFilesWrapper
 * Callees:
 *     ExpGetGlobalLocaleSection
 *     MmMapViewOfSection
 *     ObfDereferenceObject
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     ZwQueryDefaultLocale
 */

NTSTATUS NtInitializeNlsFiles(
        PVOID *BaseAddress,
        PLCID DefaultLocaleId,
        PLARGE_INTEGER DefaultCasingTableSize,
        PULONG CurrentNLSVersion)
{
  __int64 ULong64FromUser; // rax
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  NTSTATUS v9; // ebx
  unsigned __int64 v10; // [rsp+58h] [rbp-30h] BYREF
  PVOID Object; // [rsp+60h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp-20h] BYREF
  __int64 v13; // [rsp+70h] [rbp-18h] BYREF
  ULONG DefaultLocaleIda; // [rsp+A8h] [rbp+20h] BYREF

  DefaultLocaleIda = 0;
  Object = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
  RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
  ULongFromUser = RtlReadULongFromUser(DefaultLocaleId);
  RtlWriteULongToUser(DefaultLocaleId, ULongFromUser);
  result = ZwQueryDefaultLocale(0, &DefaultLocaleIda);
  if ( result >= 0 )
  {
    result = ExpGetGlobalLocaleSection((struct _LIST_ENTRY **)&Object);
    if ( result >= 0 )
    {
      v12 = 0LL;
      v10 = 0LL;
      v13 = 0LL;
      v9 = MmMapViewOfSection(
             (__int64)Object,
             (__int64)KeGetCurrentThread()->ApcState.Process,
             (unsigned __int64 *)&v12,
             0LL,
             0LL,
             &v10,
             &v13,
             1,
             0x400000,
             2);
      ObfDereferenceObject(Object);
      if ( v9 >= 0 )
      {
        RtlWriteULong64ToUser(BaseAddress, v12);
        RtlWriteULongToUser(DefaultLocaleId, DefaultLocaleIda);
      }
      return v9;
    }
  }
  return result;
}
