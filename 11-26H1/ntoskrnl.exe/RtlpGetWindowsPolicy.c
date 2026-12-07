/*
 * XREFs of RtlpGetWindowsPolicy
 * Callers:
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

__int64 __fastcall RtlpGetWindowsPolicy(PCWSTR SourceString, PULONG Type, PULONG ResultDataSize, _QWORD *a4)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  PVOID Pool2; // rdi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  DestinationString = 0LL;
  if ( !Type || !ResultDataSize || !a4 || !SourceString )
  {
    return (unsigned int)-1073741811;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  v7 = ZwQueryLicenseValue(&DestinationString, Type, 0LL, 0, ResultDataSize);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !*ResultDataSize )
    {
      *a4 = 0LL;
      return (unsigned int)v8;
    }
    goto LABEL_7;
  }
  Pool2 = 0LL;
  if ( v7 == STATUS_BUFFER_TOO_SMALL )
  {
LABEL_7:
    if ( !*ResultDataSize || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *ResultDataSize, 'rtlm')) == 0LL )
    {
      return (unsigned int)-1073741801;
    }
  }
  v8 = ZwQueryLicenseValue(&DestinationString, Type, Pool2, *ResultDataSize, ResultDataSize);
  if ( v8 < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    *a4 = Pool2;
  }
  return (unsigned int)v8;
}
