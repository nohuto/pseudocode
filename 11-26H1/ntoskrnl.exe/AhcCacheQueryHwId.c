/*
 * XREFs of AhcCacheQueryHwId
 * Callers:
 *     NtApphelpCacheControl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetPreviousMode
 *     KseLookupHardwareId
 *     memset_0
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyUnicodeString
 *     RtlWriteUCharToUser
 */

__int64 __fastcall AhcCacheQueryHwId(volatile void *Source)
{
  unsigned int v2; // edi
  int v3; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-1A8h] BYREF
  _BYTE Destination[328]; // [rsp+30h] [rbp-198h] BYREF
  UNICODE_STRING SourceString; // [rsp+178h] [rbp-50h] BYREF

  memset_0(Destination, 0, 0x188uLL);
  DestinationString = 0LL;
  if ( ExGetPreviousMode() == 1 )
  {
    RtlCopyFromUser(Destination, Source, 0x188uLL);
    if ( SourceString.MaximumLength
      && SourceString.Length
      && SourceString.Buffer
      && ((SourceString.MaximumLength | SourceString.Length) & 1) == 0
      && SourceString.Length <= SourceString.MaximumLength
      && SourceString.Length <= 0xFFFCu )
    {
      DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, SourceString.Length + 2LL, 'ocpa');
      if ( DestinationString.Buffer )
      {
        DestinationString.MaximumLength = SourceString.Length + 2;
        DestinationString.Length = 0;
        ProbeForRead(SourceString.Buffer, SourceString.MaximumLength, 2u);
        RtlCopyUnicodeString(&DestinationString, &SourceString);
        v3 = KseLookupHardwareId(DestinationString.Buffer);
        RtlWriteUCharToUser((_BYTE *)Source + 320, v3 == 0);
        v2 = 0;
      }
      else
      {
        v2 = -1073741670;
      }
    }
    else
    {
      v2 = -1073741811;
    }
  }
  else
  {
    v2 = -1073741822;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 'ocpa');
  }
  return v2;
}
