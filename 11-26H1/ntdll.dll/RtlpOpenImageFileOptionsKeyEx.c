/*
 * XREFs of RtlpOpenImageFileOptionsKeyEx
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     RtlOpenImageFileOptionsKey
 *     RtlpDeleteEmptyImageFileOptionsKey
 *     RtlpHpQueryGCTimerInterval
 *     RtlQueryImageFileExecutionOptions
 *     RtlQueryImageMitigationPolicy
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     NtClose
 *     NtDeleteKey
 *     NtOpenKey
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     RtlpProcessIFEOKeyFilter
 *     wcslen
 *     ZwCreateKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlpOpenImageFileOptionsKeyEx(UNICODE_STRING *a1, ACCESS_MASK a2, char a3, _QWORD *a4)
{
  __int64 Length; // r8
  _WORD *v8; // rdx
  char v9; // r12
  int i; // eax
  char v11; // r15
  NTSTATUS result; // eax
  void *v13; // rdi
  NTSTATUS v14; // eax
  NTSTATUS v15; // ebx
  int IFEOKeyFilterKey; // eax
  void *v17; // rdi
  size_t v18; // rax
  size_t v19; // rax
  NTSTATUS v20; // eax
  UNICODE_STRING Handle; // [rsp+40h] [rbp-29h] BYREF
  __int128 v22; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+67h] BYREF
  int Data; // [rsp+E0h] [rbp+77h] BYREF
  _QWORD *v26; // [rsp+E8h] [rbp+7Fh]

  v26 = a4;
  *a4 = 0LL;
  *(_QWORD *)&Handle.Length = 0LL;
  KeyHandle = 0LL;
  Length = a1->Length;
  v8 = (wchar_t *)((char *)a1->Buffer + Length);
  v22 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a3 && (Length + 2 > (unsigned __int64)a1->MaximumLength || *v8) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0;
  for ( i = Length; i; i -= 2 )
  {
    if ( *(v8 - 1) == 92 )
    {
      v9 = 1;
      break;
    }
    --v8;
  }
  *((_QWORD *)&v22 + 1) = v8;
  LOWORD(v22) = Length - i;
  if ( (unsigned __int16)(Length - i) != (_DWORD)Length - i )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( a3 )
  {
    v11 = 1;
    result = RtlpOpenBaseImageFileOptionsKeyEx((HANDLE *)&Handle, a2, a3);
  }
  else
  {
    v11 = 0;
    result = RtlpOpenBaseImageFileOptionsKey(&Handle);
  }
  if ( result >= 0 )
  {
    v13 = *(void **)&Handle.Length;
    ObjectAttributes.RootDirectory = *(HANDLE *)&Handle.Length;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v22;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a3 )
    {
      v14 = ZwCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, 0LL, 0, 0LL);
    }
    else
    {
      v14 = NtOpenKey(&KeyHandle, a2, &ObjectAttributes);
    }
    v15 = v14;
    if ( v11 )
    {
      NtClose(v13);
    }
    if ( v15 < 0 )
    {
      return v15;
    }
    *(_QWORD *)&Handle.Length = KeyHandle;
    v20 = RtlpProcessIFEOKeyFilter((HANDLE *)&Handle, a2, a1);
    v17 = *(void **)&Handle.Length;
    v15 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_38;
    }
    if ( *(HANDLE *)&Handle.Length != KeyHandle || !v9 || !a3 )
    {
      goto LABEL_32;
    }
    *(_QWORD *)&Handle.Length = 0LL;
    IFEOKeyFilterKey = RtlpCreateIFEOKeyFilterKey((HANDLE *)&Handle, KeyHandle, a2 | 0x10000);
    v17 = *(void **)&Handle.Length;
    v15 = IFEOKeyFilterKey;
    if ( IFEOKeyFilterKey < 0 )
    {
LABEL_31:
      NtClose(KeyHandle);
      if ( v15 >= 0 )
      {
LABEL_32:
        *v26 = v17;
        return v15;
      }
LABEL_38:
      if ( v17 )
      {
        NtClose(v17);
      }
      return v15;
    }
    *(_QWORD *)&Handle.Length = 0LL;
    Handle.Buffer = (wchar_t *)L"FilterFullPath";
    v18 = wcslen(L"FilterFullPath");
    if ( v18 <= 0x7FFE )
    {
      Handle.Length = 2 * v18;
      Handle.MaximumLength = 2 * v18 + 2;
      v15 = ZwSetValueKey(v17, &Handle, 0, 1u, a1->Buffer, a1->MaximumLength);
      if ( v15 < 0 )
      {
LABEL_30:
        NtDeleteKey(v17);
        goto LABEL_31;
      }
      Data = 1;
      Handle.Buffer = (wchar_t *)L"UseFilter";
      *(_QWORD *)&Handle.Length = 0LL;
      v19 = wcslen(L"UseFilter");
      if ( v19 <= 0x7FFE )
      {
        Handle.Length = 2 * v19;
        Handle.MaximumLength = 2 * v19 + 2;
        v15 = ZwSetValueKey(KeyHandle, &Handle, 0, 4u, &Data, 4u);
        if ( v15 >= 0 )
        {
          goto LABEL_31;
        }
        goto LABEL_30;
      }
    }
    v15 = STATUS_NAME_TOO_LONG;
    goto LABEL_30;
  }
  return result;
}
