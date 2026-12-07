/*
 * XREFs of IopCopyBootLogRegistryToFile
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ExSystemTimeToLocalTime
 *     IopBootLogToFile
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     KiLeaveCriticalRegionUnsafe
 *     RtlAnsiStringToUnicodeString
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfA
 *     RtlStringCchPrintfW
 *     RtlTimeToTimeFields
 *     ZwClose
 *     ZwDeleteKey
 */

void IopCopyBootLogRegistryToFile()
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int i; // ebx
  NTSTATUS RegistryValue; // eax
  void *QuadPart; // rdi
  PUNICODE_STRING v4; // rcx
  LARGE_INTEGER LocalTime; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  TIME_FIELDS TimeFields; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-88h] BYREF
  STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v11; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v12; // [rsp+A8h] [rbp-58h] BYREF
  char pszDest[256]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t SourceString[256]; // [rsp+1C0h] [rbp+C0h] BYREF

  KeyHandle = 0LL;
  v11 = 0LL;
  Handle = 0LL;
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  v12 = 0LL;
  if ( qword_140FD7028 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)&qword_140FD7028[4], 1u);
    IopBootLogToFile(&qword_140FD7028[3].Length);
    ExSystemTimeToLocalTime(&KeBootTime, &LocalTime);
    RtlTimeToTimeFields(&LocalTime, &TimeFields);
    RtlStringCchPrintfA(
      pszDest,
      0x100uLL,
      "%2d %2d %4d %02d:%02d:%02d.%03d\r\n",
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Year,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds);
    RtlInitAnsiString(&DestinationString, pszDest);
    RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    IopBootLogToFile(&UnicodeString.Length);
    RtlFreeAnsiString(&UnicodeString);
    if ( IopOpenRegistryKey(&Handle, 0LL, &CmRegistryMachineSystemCurrentControlSetControlBootLog, 0xF003Fu, 0) < 0 )
    {
      v4 = qword_140FD7028;
    }
    else
    {
      for ( i = 0; i < LODWORD(qword_140FD7028[10].Buffer); ++i )
      {
        RtlStringCchPrintfW(SourceString, 0x100uLL, L"%d", i);
        RtlCreateUnicodeString(&v11, SourceString);
        if ( IopOpenRegistryKey(&KeyHandle, Handle, &v11, 0xF003Fu, 0) >= 0 )
        {
          LocalTime.QuadPart = 0LL;
          RegistryValue = IopGetRegistryValue(KeyHandle, &word_140B9AE10, 256, &LocalTime);
          QuadPart = (void *)LocalTime.QuadPart;
          if ( RegistryValue >= 0 )
          {
            RtlInitUnicodeString(&v12, (PCWSTR)(LocalTime.QuadPart + *(unsigned int *)(LocalTime.QuadPart + 8)));
            IopBootLogToFile(&v12.Length);
          }
          ExFreePoolWithTag(QuadPart, 0);
          ZwDeleteKey(KeyHandle);
          ZwClose(KeyHandle);
        }
      }
      ZwDeleteKey(Handle);
      ZwClose(Handle);
      v4 = qword_140FD7028;
      BYTE4(qword_140FD7028[10].Buffer) = 1;
    }
    ExReleaseResourceLite((PERESOURCE)&v4[4]);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
}
