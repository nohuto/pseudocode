/*
 * XREFs of RtlpProcessIFEOKeyFilter
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall RtlpProcessIFEOKeyFilter(HANDLE *a1, __int64 a2, UNICODE_STRING *a3)
{
  ULONG v4; // r13d
  NTSTATUS result; // eax
  HANDLE v7; // rcx
  ULONG Length; // edi
  int v9; // ecx
  bool v10; // zf
  WCHAR *v11; // rbx
  void *v12; // rsi
  unsigned __int16 v13; // ax
  _BYTE *v14; // rax
  NTSTATUS inited; // edi
  ULONG v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // ebx
  PVOID Pool2; // rax
  unsigned __int16 v20; // [rsp+30h] [rbp-D0h]
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  ULONG v22; // [rsp+38h] [rbp-C8h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v26; // [rsp+68h] [rbp-98h]
  WCHAR *v27; // [rsp+70h] [rbp-90h]
  PCWCH String1; // [rsp+78h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v31; // [rsp+B4h] [rbp-4Ch]
  int v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+BCh] [rbp-44h]

  v4 = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  result = RtlInitUnicodeStringEx(&DestinationString, L"UseFilter");
  if ( result < 0 )
  {
    return result;
  }
  v7 = *a1;
  Length = 544;
  v22 = 544;
  result = ZwQueryValueKey(
             v7,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x220u,
             &ResultLength);
  if ( result < 0 )
  {
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND || result == STATUS_BUFFER_TOO_SMALL || result == STATUS_BUFFER_OVERFLOW )
    {
      return 0;
    }
    return result;
  }
  if ( v31 != 4 || v32 != 4 || !v33 )
  {
    return 0;
  }
  v9 = 1600;
  v10 = KeGetCurrentThread()->PreviousMode == 1;
  String2 = *a3;
  if ( !v10 )
  {
    v9 = 576;
  }
  v26 = v9;
  result = RtlInitUnicodeStringEx(&DestinationString, L"\\??\\");
  if ( result >= 0 )
  {
    v11 = (WCHAR *)KeyValueInformation;
    v27 = (WCHAR *)KeyValueInformation;
    v12 = 0LL;
    if ( RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
    {
      v13 = String2.Length - 8;
      String1 = String2.Buffer + 4;
    }
    else
    {
      String1 = String2.Buffer;
      v13 = String2.Length;
    }
    v20 = v13;
    v14 = KeyValueInformation;
    *(_QWORD *)&String2.Length = KeyValueInformation;
LABEL_15:
    inited = ZwEnumerateKey(*a1, v4, KeyBasicInformation, v14, Length, &ResultLength);
    if ( inited < 0 )
    {
      goto LABEL_29;
    }
    DestinationString.Length = *(_WORD *)(*(_QWORD *)&String2.Length + 12LL);
    DestinationString.MaximumLength = *(_WORD *)(*(_QWORD *)&String2.Length + 12LL);
    DestinationString.Buffer = (wchar_t *)(*(_QWORD *)&String2.Length + 16LL);
    ObjectAttributes.RootDirectory = *a1;
    ObjectAttributes.Attributes = v26;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    inited = ZwOpenKey(&KeyHandle, 9u, &ObjectAttributes);
    if ( inited < 0 )
    {
      goto LABEL_29;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, L"FilterFullPath");
    if ( inited < 0 )
    {
      ZwClose(KeyHandle);
      goto LABEL_30;
    }
    v16 = v22;
    while ( 1 )
    {
      v17 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v11, v16, &ResultLength);
      inited = v17;
      if ( v17 == STATUS_BUFFER_OVERFLOW || v17 == STATUS_BUFFER_TOO_SMALL )
      {
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, ResultLength, 'kItR');
        v12 = Pool2;
        if ( !Pool2 )
        {
          inited = STATUS_NO_MEMORY;
LABEL_25:
          if ( inited >= 0 )
          {
            if ( *((_DWORD *)v11 + 1) != 1
              || *((_DWORD *)v11 + 2) > 0xFFFEu
              || RtlCompareUnicodeStrings(
                   String1,
                   (unsigned __int64)v20 >> 1,
                   v11 + 6,
                   (unsigned __int64)(unsigned __int16)(v11[4] - 2) >> 1,
                   1u) )
            {
              ZwClose(KeyHandle);
              ++v4;
LABEL_37:
              Length = v22;
              v14 = *(_BYTE **)&String2.Length;
              goto LABEL_15;
            }
          }
          else
          {
            v18 = inited;
            ZwClose(KeyHandle);
            inited = 0;
            if ( v18 != STATUS_OBJECT_NAME_NOT_FOUND )
            {
              inited = v18;
            }
            v11 = v27;
LABEL_29:
            ++v4;
            if ( inited >= 0 )
            {
              goto LABEL_37;
            }
          }
LABEL_30:
          if ( v12 )
          {
            ExFreePoolWithTag(v12, 0);
          }
          if ( inited >= 0 )
          {
            ZwClose(*a1);
            *a1 = KeyHandle;
          }
          result = 0;
          if ( inited != STATUS_NO_MORE_ENTRIES )
          {
            return inited;
          }
          return result;
        }
        v11 = (WCHAR *)Pool2;
        v27 = (WCHAR *)Pool2;
        *(_QWORD *)&String2.Length = Pool2;
        v16 = ResultLength;
        v22 = ResultLength;
      }
      else
      {
        v16 = v22;
      }
      if ( inited != STATUS_BUFFER_OVERFLOW && inited != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_25;
      }
    }
  }
  return result;
}
