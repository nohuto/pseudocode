/*
 * XREFs of EtwpApplyContainerFilter
 * Callers:
 *     EtwpApplyScopeFilters
 *     EtwpApplyTransientFilters
 * Callees:
 *     _wcsnicmp
 *     ExAllocatePool2
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlUTF8ToUnicodeN
 */

char __fastcall EtwpApplyContainerFilter(__int64 a1, unsigned __int16 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  wchar_t *Pool2; // rax
  wchar_t *Buffer; // r14
  unsigned __int16 Length; // ax
  const CHAR *v9; // r9
  char v10; // bl
  unsigned int v11; // r15d
  unsigned __int16 i; // si
  ULONG UTF8StringByteCount; // [rsp+20h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+80h] [rbp+8h] BYREF

  DestinationString = 0LL;
  if ( !a2 )
  {
    return 1;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 648LL);
  if ( v3 == EtwpHostSiloState )
  {
    RtlInitUnicodeString(&DestinationString, L"Host");
    Length = DestinationString.Length;
    Buffer = DestinationString.Buffer;
  }
  else
  {
    v4 = *(unsigned __int16 *)(v3 + 4496);
    UnicodeStringActualByteCount = 0;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * v4 + 2, 'FwtE');
    DestinationString.Buffer = Pool2;
    Buffer = Pool2;
    if ( !Pool2 )
    {
      return 1;
    }
    v9 = *(const CHAR **)(v3 + 4488);
    UTF8StringByteCount = *(unsigned __int16 *)(v3 + 4496);
    DestinationString.MaximumLength = 2 * *(_WORD *)(v3 + 4496) + 2;
    RtlUTF8ToUnicodeN(Pool2, DestinationString.MaximumLength, &UnicodeStringActualByteCount, v9, UTF8StringByteCount);
    Length = UnicodeStringActualByteCount;
    DestinationString.Length = UnicodeStringActualByteCount;
  }
  v10 = 1;
  v11 = Length >> 1;
  for ( i = 0; i < *a2; ++i )
  {
    if ( a2[8 * i + 4] == v11 && !wcsnicmp(*(const wchar_t **)&a2[8 * i + 8], Buffer, v11) )
    {
      goto LABEL_13;
    }
  }
  v10 = 0;
LABEL_13:
  if ( v3 != EtwpHostSiloState )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  return v10;
}
