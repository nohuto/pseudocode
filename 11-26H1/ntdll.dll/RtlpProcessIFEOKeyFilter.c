/*
 * XREFs of RtlpProcessIFEOKeyFilter
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtEnumerateKey
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlCompareUnicodeStrings
 *     RtlFreeHeap_0
 *     RtlPrefixUnicodeString
 *     wcslen
 */

NTSTATUS __fastcall RtlpProcessIFEOKeyFilter(HANDLE *a1, ACCESS_MASK a2, UNICODE_STRING *a3)
{
  ULONG v3; // r12d
  size_t v6; // rax
  HANDLE v7; // rcx
  ULONG Length; // edi
  NTSTATUS result; // eax
  UNICODE_STRING v10; // xmm0
  size_t v11; // rax
  void *v12; // rsi
  BOOLEAN v13; // al
  unsigned __int16 v14; // bx
  wchar_t *Buffer; // rax
  _BYTE *v16; // rax
  NTSTATUS v17; // edi
  size_t v18; // rax
  ULONG v19; // ecx
  PVOID Heap_0; // rax
  NTSTATUS v21; // eax
  void *ProcessHeap; // rcx
  NTSTATUS v23; // ebx
  unsigned __int16 v24; // [rsp+30h] [rbp-D0h]
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  ULONG v26; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING String2; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v30; // [rsp+68h] [rbp-98h]
  ACCESS_MASK DesiredAccess; // [rsp+70h] [rbp-90h]
  PCWCH String1; // [rsp+78h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v35; // [rsp+B4h] [rbp-4Ch]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]

  DesiredAccess = a2;
  v3 = 0;
  ResultLength = 0;
  ValueName.Buffer = (wchar_t *)L"UseFilter";
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_QWORD *)&ValueName.Length = 0LL;
  v6 = wcslen(L"UseFilter");
  if ( v6 > 0x7FFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  v7 = *a1;
  ValueName.Length = 2 * v6;
  Length = 544;
  ValueName.MaximumLength = 2 * v6 + 2;
  v26 = 544;
  result = NtQueryValueKey(v7, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x220u, &ResultLength);
  if ( result < 0 )
  {
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND || result == STATUS_BUFFER_TOO_SMALL || result == STATUS_BUFFER_OVERFLOW )
    {
      return 0;
    }
    return result;
  }
  if ( v35 != 4 || v36 != 4 || !v37 )
  {
    return 0;
  }
  v10 = *a3;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"\\??\\";
  String2 = v10;
  v11 = wcslen(L"\\??\\");
  if ( v11 > 0x7FFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  ValueName.Length = 2 * v11;
  v30 = KeyValueInformation;
  ValueName.MaximumLength = 2 * v11 + 2;
  v12 = 0LL;
  v13 = RtlPrefixUnicodeString(&ValueName, &String2, 1u);
  v14 = String2.Length;
  if ( v13 )
  {
    v14 = String2.Length - 8;
    Buffer = String2.Buffer + 4;
  }
  else
  {
    Buffer = String2.Buffer;
  }
  String1 = Buffer;
  v16 = KeyValueInformation;
  *(_QWORD *)&String2.Length = KeyValueInformation;
  v24 = v14;
  while ( 1 )
  {
    v17 = NtEnumerateKey(*a1, v3, KeyBasicInformation, v16, Length, &ResultLength);
    if ( v17 >= 0 )
    {
      ValueName.Length = *(_WORD *)(*(_QWORD *)&String2.Length + 12LL);
      ValueName.MaximumLength = *(_WORD *)(*(_QWORD *)&String2.Length + 12LL);
      ValueName.Buffer = (wchar_t *)(*(_QWORD *)&String2.Length + 16LL);
      ObjectAttributes.RootDirectory = *a1;
      ObjectAttributes.ObjectName = &ValueName;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v17 = NtOpenKey(&KeyHandle, DesiredAccess, &ObjectAttributes);
      if ( v17 >= 0 )
      {
        break;
      }
    }
LABEL_34:
    ++v3;
    if ( v17 < 0 )
    {
      goto LABEL_35;
    }
    v14 = v24;
LABEL_31:
    Length = v26;
    v16 = *(_BYTE **)&String2.Length;
  }
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"FilterFullPath";
  v18 = wcslen(L"FilterFullPath");
  if ( v18 > 0x7FFE )
  {
    v17 = STATUS_NAME_TOO_LONG;
    NtClose(KeyHandle);
    goto LABEL_35;
  }
  v19 = v26;
  ValueName.Length = 2 * v18;
  ValueName.MaximumLength = 2 * v18 + 2;
  Heap_0 = v30;
  while ( 1 )
  {
    v21 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap_0, v19, &ResultLength);
    v17 = v21;
    if ( v21 != STATUS_BUFFER_OVERFLOW && v21 != STATUS_BUFFER_TOO_SMALL )
    {
      Heap_0 = v30;
      v19 = v26;
      goto LABEL_24;
    }
    if ( v12 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( !ProcessHeap )
    {
      break;
    }
    Heap_0 = RtlAllocateHeap_0(ProcessHeap, NtdllBaseTag + 1572864, ResultLength);
    v12 = Heap_0;
    if ( !Heap_0 )
    {
      goto LABEL_46;
    }
    v19 = ResultLength;
    v26 = ResultLength;
    v30 = Heap_0;
    *(_QWORD *)&String2.Length = Heap_0;
LABEL_24:
    if ( v17 != STATUS_BUFFER_OVERFLOW && v17 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_26;
    }
  }
  v12 = 0LL;
LABEL_46:
  v17 = STATUS_NO_MEMORY;
LABEL_26:
  if ( v17 < 0 )
  {
    v23 = v17;
    NtClose(KeyHandle);
    v17 = 0;
    if ( v23 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v17 = v23;
    }
    goto LABEL_34;
  }
  if ( *((_DWORD *)v30 + 1) != 1
    || *((_DWORD *)v30 + 2) > 0xFFFEu
    || RtlCompareUnicodeStrings(
         String1,
         (unsigned __int64)v14 >> 1,
         (PCWCH)v30 + 6,
         (unsigned __int64)(unsigned __int16)(*((_WORD *)v30 + 4) - 2) >> 1,
         1u) )
  {
    NtClose(KeyHandle);
    ++v3;
    goto LABEL_31;
  }
LABEL_35:
  if ( v12 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12);
  }
  if ( v17 >= 0 )
  {
    NtClose(*a1);
    *a1 = KeyHandle;
  }
  result = 0;
  if ( v17 != STATUS_NO_MORE_ENTRIES )
  {
    return v17;
  }
  return result;
}
