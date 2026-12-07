/*
 * XREFs of PiDrvDbQueryHiveFileName
 * Callers:
 *     PiDrvDbMountNode
 * Callees:
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ExAllocatePool2
 *     ExFreePool
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDrvDbQueryHiveFileName(__int64 a1, UNICODE_STRING *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  wchar_t *Buffer; // rdi
  unsigned __int16 MaximumLength; // si
  NTSTATUS v8; // eax
  SIZE_T v9; // rbx
  HANDLE Handle; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+A0h] [rbp+50h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A8h] [rbp+58h] BYREF

  Handle = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v13 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v5 = PnpCtxRegOpenKey(0LL, 2147483650LL, L"SYSTEM\\CurrentControlSet\\Control\\HiveList", 0, 1u, &Handle);
  if ( v5 >= 0 )
  {
    Buffer = DestinationString.Buffer;
    MaximumLength = DestinationString.MaximumLength;
    while ( 1 )
    {
      v8 = PnpCtxRegQueryValue(v4, Handle, *(const WCHAR **)(a1 + 8), &v13, Buffer, (unsigned int *)&NumberOfBytes);
      v5 = v8;
      if ( v8 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      if ( v13 != 1 )
      {
        goto LABEL_17;
      }
      v9 = (unsigned int)NumberOfBytes;
      if ( (unsigned int)NumberOfBytes < 2
        || (unsigned int)NumberOfBytes < MaximumLength
        || (unsigned int)NumberOfBytes > 0xFFFE )
      {
        goto LABEL_17;
      }
      if ( Buffer )
      {
        ExFreePool(Buffer);
      }
      DestinationString.MaximumLength = v9;
      MaximumLength = v9;
      DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'grtS');
      Buffer = DestinationString.Buffer;
      if ( !DestinationString.Buffer )
      {
        v5 = -1073741801;
        goto LABEL_18;
      }
    }
    if ( v8 < 0 )
    {
      goto LABEL_18;
    }
    if ( v13 == 1
      && (unsigned int)(NumberOfBytes - 2) <= 0xFFFC
      && !Buffer[((unsigned __int64)(unsigned int)NumberOfBytes >> 1) - 1] )
    {
      DestinationString.MaximumLength = NumberOfBytes;
      DestinationString.Length = NumberOfBytes - 2;
      *a2 = DestinationString;
      RtlInitUnicodeString(&DestinationString, 0LL);
      goto LABEL_18;
    }
LABEL_17:
    v5 = -1073741823;
  }
LABEL_18:
  RtlFreeAnsiString(&DestinationString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v5;
}
