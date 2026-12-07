/*
 * XREFs of EtwpGetRegDwordValue
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     StringCopyWorkerW
 *     wcslen
 */

__int64 __fastcall EtwpGetRegDwordValue(__int64 a1, __int64 a2, _DWORD *a3)
{
  wchar_t *Heap_0; // rsi
  size_t v5; // rax
  NTSTATUS v6; // ebx
  size_t v7; // rdx
  _DWORD *v8; // rdi
  size_t *v9; // r8
  const wchar_t *v10; // r9
  size_t v12; // rax
  size_t Length; // [rsp+20h] [rbp-60h]
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+30h] BYREF
  ULONG ResultLength; // [rsp+B8h] [rbp+38h] BYREF
  int v19; // [rsp+BCh] [rbp+3Ch]

  v19 = HIDWORD(a2);
  ResultLength = 0;
  KeyHandle = (HANDLE)-1LL;
  memset(&ObjectAttributes, 0, 44);
  v14 = 0LL;
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x1000uLL);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)&v14 = 0LL;
  *((_QWORD *)&v14 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
  v5 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( v5 >= 0xFFFE )
  {
    LOWORD(v5) = -4;
  }
  LOWORD(v14) = v5;
  WORD1(v14) = v5 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v14;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    v8 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    if ( v8 )
    {
      ValueName = 0LL;
      StringCopyWorkerW(Heap_0, v7, v9, v10, Length);
      *(_QWORD *)&ValueName.Length = 0LL;
      ValueName.Buffer = Heap_0;
      v12 = 2 * wcslen(Heap_0);
      if ( v12 >= 0xFFFE )
      {
        LOWORD(v12) = -4;
      }
      ValueName.Length = v12;
      ValueName.MaximumLength = v12 + 2;
      v6 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v8, 0x10u, &ResultLength);
      if ( v6 >= 0 )
      {
        *a3 = v8[3];
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      v6 = STATUS_NO_MEMORY;
    }
    NtClose(KeyHandle);
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return (unsigned int)v6;
}
