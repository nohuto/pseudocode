/*
 * XREFs of StorpTelemetryFindUnitNvmeLogPages
 * Callers:
 *     StorpDeviceLogPagesWorkItemRoutine
 *     StorpTelemetryFindUnitNvmeLogPages
 * Callees:
 *     __security_check_cookie
 *     RaidAllocatePool
 *     StorpTelemetryEnumUnitNvmeLogPages
 *     StorpTelemetryFindUnitNvmeLogPages
 */

int __fastcall StorpTelemetryFindUnitNvmeLogPages(__int64 a1, const WCHAR *a2, char a3, char a4)
{
  char v7; // r12
  int result; // eax
  const char *v9; // rdx
  ULONG Length; // r14d
  char *Pool; // rdi
  ULONG i; // esi
  NTSTATUS v13; // eax
  unsigned int v14; // ecx
  void *v15; // r9
  const WCHAR *v16; // rax
  WCHAR *v17; // rsi
  __int64 v18; // r9
  void *v19; // r9
  const WCHAR *v20; // rax
  WCHAR *v21; // rsi
  ULONG ResultLength; // [rsp+34h] [rbp-85h] BYREF
  UNICODE_STRING Destination; // [rsp+38h] [rbp-81h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-69h] BYREF
  UNICODE_STRING Source; // [rsp+60h] [rbp-59h] BYREF
  STRING v28; // [rsp+70h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  WCHAR SourceString[8]; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v31; // [rsp+C0h] [rbp+7h]
  __int16 v32; // [rsp+D0h] [rbp+17h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v32 = 0;
  KeyHandle = 0LL;
  v28 = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  v7 = 0;
  Destination = 0LL;
  Source = 0LL;
  *(_OWORD *)SourceString = 0LL;
  v31 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&Destination, SourceString);
    Destination.MaximumLength = 34;
    if ( a3 )
    {
      v9 = (const char *)(a1 + 177);
    }
    else
    {
      if ( !a4 )
      {
        return ZwClose(KeyHandle);
      }
      v9 = (const char *)(*(_QWORD *)(a1 + 160) + 90LL);
    }
    RtlInitAnsiString(&v28, v9);
    RtlAnsiStringToUnicodeString(&Destination, &v28, 0);
    Length = 16;
    Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x65546152u, *(void **)(a1 + 8));
    if ( Pool )
    {
      for ( i = 0; ; ++i )
      {
        while ( 1 )
        {
          v13 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Pool, Length, &ResultLength);
          if ( v13 >= 0 )
          {
            break;
          }
          if ( v13 == STATUS_NO_MORE_ENTRIES )
          {
            goto LABEL_22;
          }
          if ( v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL )
          {
            goto LABEL_26;
          }
          Length = ResultLength;
          ExFreePoolWithTag(Pool, 'eTaR');
          Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, Length, 0x65546152u, *(void **)(a1 + 8));
          if ( !Pool )
          {
            return ZwClose(KeyHandle);
          }
        }
        v14 = *((_DWORD *)Pool + 3);
        if ( v14 <= Destination.Length
          && !_wcsnicmp((const wchar_t *)Pool + 8, Destination.Buffer, (unsigned __int64)v14 >> 1) )
        {
          break;
        }
      }
      v15 = *(void **)(a1 + 8);
      ResultLength = DestinationString.Length + 6 + *((_DWORD *)Pool + 3);
      v16 = (const WCHAR *)RaidAllocatePool(POOL_FLAG_PAGED, ResultLength, 0x65546152u, v15);
      v17 = (WCHAR *)v16;
      if ( !v16 )
      {
        goto LABEL_26;
      }
      RtlInitUnicodeString(&Destination, v16);
      Destination.MaximumLength = ResultLength;
      RtlAppendUnicodeToString(&Destination, DestinationString.Buffer);
      RtlAppendUnicodeToString(&Destination, L"\\");
      Source.Buffer = (wchar_t *)(Pool + 16);
      Source.Length = *((_WORD *)Pool + 6);
      Source.MaximumLength = Source.Length + 2;
      RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( a3 )
      {
        LOBYTE(v18) = 1;
        StorpTelemetryFindUnitNvmeLogPages(a1, Destination.Buffer, 0LL, v18);
      }
      else
      {
        StorpTelemetryEnumUnitNvmeLogPages(a1, Destination.Buffer);
      }
      v7 = 1;
      ExFreePoolWithTag(v17, 'eTaR');
LABEL_22:
      if ( a4 )
      {
        if ( !v7 )
        {
          v19 = *(void **)(a1 + 8);
          ResultLength = DestinationString.Length + 22;
          v20 = (const WCHAR *)RaidAllocatePool(POOL_FLAG_PAGED, ResultLength, 0x65546152u, v19);
          v21 = (WCHAR *)v20;
          if ( v20 )
          {
            RtlInitUnicodeString(&Destination, v20);
            Destination.MaximumLength = ResultLength;
            RtlAppendUnicodeToString(&Destination, DestinationString.Buffer);
            RtlAppendUnicodeToString(&Destination, L"\\");
            RtlAppendUnicodeToString(&Destination, L"Default");
            StorpTelemetryEnumUnitNvmeLogPages(a1, Destination.Buffer);
            ExFreePoolWithTag(v21, 'eTaR');
          }
        }
      }
LABEL_26:
      ExFreePoolWithTag(Pool, 'eTaR');
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
