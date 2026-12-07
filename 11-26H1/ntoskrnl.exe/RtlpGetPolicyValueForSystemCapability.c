/*
 * XREFs of RtlpGetPolicyValueForSystemCapability
 * Callers:
 *     RtlpCapabilityCheckSystemCapability
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlFreeAnsiString
 *     ZwQueryLicenseValue
 */

__int64 __fastcall RtlpGetPolicyValueForSystemCapability(PCUNICODE_STRING Source, PUNICODE_STRING UnicodeString)
{
  PVOID v4; // r14
  NTSTATUS appended; // ebx
  SIZE_T v6; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v8; // r15
  wchar_t *v10; // rax
  __int64 v11; // rdx
  unsigned __int16 v12; // cx
  ULONG v13; // esi
  ULONG v14; // r15d
  wchar_t *v15; // rax
  wchar_t *v16; // rsi
  UNICODE_STRING Destination; // [rsp+30h] [rbp-10h] BYREF
  ULONG DataSize; // [rsp+70h] [rbp+30h] BYREF
  ULONG Type; // [rsp+80h] [rbp+40h] BYREF

  DataSize = 0;
  Type = 0;
  v4 = 0LL;
  Destination = 0LL;
  if ( !Source || !UnicodeString )
  {
    appended = STATUS_INVALID_PARAMETER;
LABEL_3:
    if ( !UnicodeString )
    {
      goto LABEL_11;
    }
    goto LABEL_4;
  }
  v6 = (unsigned __int16)(Source->Length + 56);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'grtS');
  v8 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_20;
  }
  memset_0(Pool2, 0, (unsigned int)v6);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = v6;
  Destination.Buffer = v8;
  appended = RtlAppendUnicodeStringToString(&Destination, &stru_140004BC0);
  if ( appended < 0 )
  {
    goto LABEL_4;
  }
  appended = RtlAppendUnicodeStringToString(&Destination, Source);
  if ( appended < 0 )
  {
    goto LABEL_4;
  }
  appended = ZwQueryLicenseValue(&Destination, &Type, 0LL, 0, &DataSize);
  if ( appended != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_10;
  }
  v13 = DataSize;
  v14 = DataSize;
  v4 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, DataSize, 'bPtR');
  appended = ZwQueryLicenseValue(&Destination, &Type, v4, v13, &DataSize);
  if ( appended < 0 )
  {
LABEL_4:
    RtlFreeAnsiString(UnicodeString);
    goto LABEL_11;
  }
  if ( Type != 1 || !v13 || (v13 & 1) != 0 )
  {
    appended = STATUS_UNSUCCESSFUL;
    goto LABEL_4;
  }
  v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'grtS');
  v16 = v15;
  if ( !v15 )
  {
LABEL_20:
    appended = STATUS_NO_MEMORY;
    goto LABEL_4;
  }
  memmove(v15, v4, v14);
  *UnicodeString = 0LL;
  v11 = 0x7FFFLL;
  v10 = v16;
  do
  {
    if ( !*v10 )
    {
      break;
    }
    ++v10;
    --v11;
  }
  while ( v11 );
  appended = v11 == 0 ? 0xC000000D : 0;
  if ( !v11 )
  {
LABEL_10:
    if ( appended >= 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_3;
  }
  UnicodeString->Buffer = v16;
  v12 = 2 * (0x7FFF - v11);
  appended = 0;
  UnicodeString->Length = v12;
  UnicodeString->MaximumLength = v12 + 2;
LABEL_11:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePool(Destination.Buffer);
  }
  return (unsigned int)appended;
}
