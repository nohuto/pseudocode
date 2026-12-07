/*
 * XREFs of RtlpGetWindowsPolicy
 * Callers:
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

__int64 __fastcall RtlpGetWindowsPolicy(PCWSTR SourceString, PULONG Type, PULONG ResultDataSize, _QWORD *a4)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  PVOID Heap_0; // rdi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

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
  }
  else
  {
    Heap_0 = 0LL;
    if ( v7 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_9;
    }
    if ( !*ResultDataSize )
    {
      return (unsigned int)-1073741801;
    }
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, *ResultDataSize);
  if ( !Heap_0 )
  {
    return (unsigned int)-1073741801;
  }
LABEL_9:
  v8 = ZwQueryLicenseValue(&DestinationString, Type, Heap_0, *ResultDataSize, ResultDataSize);
  if ( v8 < 0 )
  {
    if ( Heap_0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
  }
  else
  {
    *a4 = Heap_0;
  }
  return (unsigned int)v8;
}
