/*
 * XREFs of _RegRtlQueryValue
 * Callers:
 *     _SysCtxOpenControlSet
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall RegRtlQueryValue(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, void *a4, unsigned int *a5)
{
  NTSTATUS result; // eax
  unsigned int v9; // eax
  void *v10; // rdi
  char *p_KeyValueInformation; // rbx
  ULONG Length; // ebp
  NTSTATUS v13; // eax
  int v14; // ebp
  unsigned int v15; // r8d
  unsigned int v16; // edx
  PVOID Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  char KeyValueInformation; // [rsp+48h] [rbp-D0h] BYREF

  ResultLength = 0;
  DestinationString = 0LL;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( a4 && (v9 = *a5, *a5 > 0x80) )
    {
      Length = v9 + 12;
      if ( v9 >= 0xFFFFFFF4 )
      {
        return STATUS_INTEGER_OVERFLOW;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'LGER');
      v10 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
      p_KeyValueInformation = (char *)Pool2;
    }
    else
    {
      v10 = 0LL;
      p_KeyValueInformation = &KeyValueInformation;
      Length = 140;
    }
    v13 = ZwQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            p_KeyValueInformation,
            Length,
            &ResultLength);
    v14 = v13;
    if ( !v13 || v13 == STATUS_BUFFER_OVERFLOW )
    {
      v15 = *a5;
      v16 = *((_DWORD *)p_KeyValueInformation + 2);
      *a5 = v16;
      if ( v15 < v16 )
      {
        v14 = -1073741789;
      }
      else
      {
        memmove(a4, p_KeyValueInformation + 12, *((unsigned int *)p_KeyValueInformation + 2));
      }
      if ( a3 )
      {
        *a3 = *((_DWORD *)p_KeyValueInformation + 1);
      }
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    return v14;
  }
  return result;
}
