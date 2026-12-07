/*
 * XREFs of RtlpGetBootStatusPathFromRegistry
 * Callers:
 *     RtlCreateBootStatusDataFile
 * Callees:
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     wcslen
 */

__int64 __fastcall RtlpGetBootStatusPathFromRegistry(_QWORD *a1)
{
  size_t v2; // rax
  NTSTATUS v3; // ebx
  NTSTATUS v4; // eax
  unsigned int *Heap_0; // rdi
  PVOID v6; // rax
  PVOID v7; // rsi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp+38h] BYREF
  ULONG v12; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+48h] BYREF

  v12 = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = (wchar_t *)L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control";
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  v2 = 2 * wcslen(L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v2 >= 0xFFFE )
  {
    LOWORD(v2) = -4;
  }
  DestinationString.Length = v2;
  DestinationString.MaximumLength = v2 + 2;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"OsBootstatPath");
    v4 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v3 = v4;
    if ( v4 == STATUS_BUFFER_TOO_SMALL )
    {
      Heap_0 = (unsigned int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( Heap_0 )
      {
        v3 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Heap_0, ResultLength, &v12);
        if ( v3 >= 0 )
        {
          v6 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0[2]);
          v7 = v6;
          if ( v6 )
          {
            memmove(v6, Heap_0 + 3, Heap_0[2]);
            *a1 = v7;
          }
          else
          {
            v3 = STATUS_NO_MEMORY;
          }
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
    }
    else if ( v4 >= 0 )
    {
      v3 = STATUS_UNSUCCESSFUL;
    }
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v3;
}
