/*
 * XREFs of RtlInitializeRXact
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtClose
 *     NtDeleteKey
 *     NtQueryValueKey
 *     RtlAbortRXact
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RXactpCommit
 *     wcslen
 *     ZwCreateKey
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlInitializeRXact(void *a1, char a2, PVOID *a3)
{
  size_t v6; // rax
  NTSTATUS result; // eax
  _QWORD *Heap_0; // rax
  HANDLE v9; // rbx
  unsigned int *v10; // rsi
  NTSTATUS v11; // ebx
  unsigned int *v12; // rax
  unsigned int v13; // r14d
  size_t v14; // rax
  unsigned int *v15; // rbx
  NTSTATUS v16; // esi
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG Length; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v21; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v24; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING ValueName; // [rsp+B8h] [rbp-48h] BYREF
  __int64 Data; // [rsp+C8h] [rbp-38h] BYREF
  int v27; // [rsp+D0h] [rbp-30h]
  char KeyValueInformation[128]; // [rsp+E0h] [rbp-20h] BYREF

  KeyHandle = 0LL;
  Data = 0LL;
  v27 = 0;
  ObjectAttributes.ObjectName = 0LL;
  v22[1] = L"RXACT";
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  Disposition = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  ResultLength = 0;
  v21 = 0LL;
  *(_QWORD *)&v24.Length = 0LL;
  v24.Buffer = 0LL;
  v22[0] = 0LL;
  v6 = 2 * wcslen(L"RXACT");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
  if ( v6 >= 0xFFFE )
  {
    LOWORD(v6) = -4;
  }
  LOWORD(v22[0]) = v6;
  WORD1(v22[0]) = v6 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v22;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwCreateKey(&KeyHandle, 0x3001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( result < 0 )
  {
    return result;
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  *a3 = Heap_0;
  if ( !Heap_0 )
  {
    NtDeleteKey(KeyHandle);
    NtClose(KeyHandle);
    return STATUS_NO_MEMORY;
  }
  Heap_0[1] = KeyHandle;
  *Heap_0 = a1;
  *((_BYTE *)Heap_0 + 16) = 1;
  Heap_0[3] = 0LL;
  if ( Disposition == 1 )
  {
    LODWORD(Data) = 1;
    v11 = ZwSetValueKey(KeyHandle, &v24, 0, 0, &Data, 0xCu);
    if ( v11 >= 0 )
    {
      return STATUS_RXACT_STATE_CREATED;
    }
    NtDeleteKey(KeyHandle);
    goto LABEL_12;
  }
  v9 = KeyHandle;
  Length = 24;
  ValueName = 0LL;
  v10 = (unsigned int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( !v10 )
  {
    v11 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_12;
  }
  ValueName.Length = 0;
  v11 = NtQueryValueKey(v9, &ValueName, KeyValuePartialInformation, v10, Length, &Length);
  v12 = v10 + 2;
  if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v11 = 0;
    *v12 = 0;
    v10[1] = 0;
  }
  else if ( v11 < 0 )
  {
    v13 = 12;
    if ( v11 != STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_11;
    }
  }
  v13 = *v12;
  if ( v11 >= 0 )
  {
    memmove(&Data, v10 + 3, v13);
  }
LABEL_11:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v11 < 0 )
  {
LABEL_12:
    NtClose(KeyHandle);
LABEL_13:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *a3);
    return v11;
  }
  if ( v13 != 12 || (_DWORD)Data != 1 )
  {
    v11 = STATUS_UNKNOWN_REVISION;
    goto LABEL_12;
  }
  *(_QWORD *)&v21.Length = 0LL;
  v21.Buffer = (wchar_t *)L"Log";
  v14 = 2 * wcslen(L"Log");
  if ( v14 >= 0xFFFE )
  {
    LOWORD(v14) = -4;
  }
  v21.Length = v14;
  v21.MaximumLength = v14 + 2;
  if ( NtQueryValueKey(KeyHandle, &v21, KeyValueBasicInformation, KeyValueInformation, 0x80u, &ResultLength) < 0 )
  {
    return 0;
  }
  if ( !a2 )
  {
    return STATUS_RXACT_COMMIT_NECESSARY;
  }
  result = NtQueryValueKey(KeyHandle, &v21, KeyValueFullInformation, 0LL, 0, &ResultLength);
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    v15 = (unsigned int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( v15 )
    {
      v16 = NtQueryValueKey(KeyHandle, &v21, KeyValueFullInformation, v15, ResultLength, &ResultLength);
      if ( v16 >= 0 )
      {
        *((_QWORD *)*a3 + 3) = (char *)v15 + v15[2];
        *((_BYTE *)*a3 + 16) = 0;
        v16 = RXactpCommit((__int64)*a3);
        if ( v16 >= 0 )
        {
          ZwDeleteValueKey(KeyHandle, &v21);
          *((_QWORD *)*a3 + 3) = v15;
          return RtlAbortRXact((__int64)*a3);
        }
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v15);
      v11 = v16;
      goto LABEL_13;
    }
    return STATUS_NO_MEMORY;
  }
  return result;
}
