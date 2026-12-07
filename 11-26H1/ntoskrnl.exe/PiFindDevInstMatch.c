/*
 * XREFs of PiFindDevInstMatch
 * Callers:
 *     PiProcessDriverInstance
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     RtlEqualUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwQueryValueKey
 */

__int64 __fastcall PiFindDevInstMatch(
        void *a1,
        const UNICODE_STRING *a2,
        unsigned int *a3,
        __int64 a4,
        NTSTRSAFE_PWSTR ppszDestEnd)
{
  NTSTRSAFE_PWSTR v5; // r13
  unsigned int v6; // edi
  NTSTATUS RegistryValue; // ecx
  PVOID v10; // rcx
  unsigned int v11; // r15d
  ULONG v12; // r12d
  unsigned __int16 *Pool2; // rbx
  wchar_t *v14; // rsi
  __int64 v15; // rax
  NTSTATUS v16; // eax
  unsigned int v17; // edx
  wchar_t *v18; // r8
  wchar_t *v19; // rcx
  wchar_t *v20; // rdx
  unsigned __int16 v21; // ax
  UNICODE_STRING v22; // xmm0
  __int64 result; // rax
  wchar_t *v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-38h]
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+50h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+58h] BYREF
  PVOID P; // [rsp+C8h] [rbp+60h] BYREF

  v5 = ppszDestEnd;
  v6 = 0;
  *(_WORD *)a4 = 0;
  *(_QWORD *)(a4 + 8) = 0LL;
  *a3 = 0;
  *(_DWORD *)v5 = -1;
  ResultLength = 0;
  ValueName = 0LL;
  P = 0LL;
  String1 = 0LL;
  RegistryValue = IopGetRegistryValue(a1, L"Count", 0, &P);
  if ( RegistryValue < 0 )
  {
    result = 0LL;
    if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return (unsigned int)RegistryValue;
    }
    return result;
  }
  v10 = P;
  v11 = 0;
  if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
  {
    v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *a3 = v11;
  }
  ExFreePoolWithTag(v10, 0);
  v12 = 256;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, '  pP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, '  pP');
  if ( !v14 )
  {
    v24 = Pool2;
LABEL_24:
    ExFreePoolWithTag(v24, 0);
    return 3221225626LL;
  }
  while ( v6 < v11 )
  {
    LODWORD(v25) = v6;
    ppszDestEnd = v14;
    RtlStringCchPrintfExW(v14, 0xAuLL, &ppszDestEnd, 0LL, 0, L"%u", v25);
    ValueName.MaximumLength = 20;
    v15 = ppszDestEnd - v14;
    if ( (_DWORD)v15 == -1 )
    {
      ValueName.Length = 20;
    }
    else
    {
      ValueName.Length = 2 * v15;
    }
    ValueName.Buffer = v14;
    v16 = ZwQueryValueKey(a1, &ValueName, KeyValueFullInformation, Pool2, v12, &ResultLength);
    if ( v16 < 0 )
    {
      if ( v16 == STATUS_BUFFER_OVERFLOW || v16 == STATUS_BUFFER_TOO_SMALL )
      {
        ExFreePoolWithTag(Pool2, 0);
        v12 = ResultLength;
        Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, '  pP');
        if ( !Pool2 )
        {
          v24 = v14;
          goto LABEL_24;
        }
        --v6;
      }
    }
    else if ( *((_DWORD *)Pool2 + 1) == 1 )
    {
      v17 = *((_DWORD *)Pool2 + 3);
      if ( v17 > 2 )
      {
        v18 = (unsigned __int16 *)((char *)Pool2 + *((unsigned int *)Pool2 + 2));
        v19 = v18;
        v20 = &v18[(unsigned __int64)v17 >> 1];
        if ( v18 < v20 )
        {
          do
          {
            if ( !*v19 )
            {
              break;
            }
            ++v19;
          }
          while ( v19 < v20 );
        }
        v21 = Pool2[6];
        String1.Length = (_WORD)v19 - (_WORD)v18;
        String1.Buffer = v18;
        String1.MaximumLength = v21;
        if ( RtlEqualUnicodeString(&String1, a2, 1u) )
        {
          v22 = ValueName;
          *(_DWORD *)v5 = v6;
          *(UNICODE_STRING *)a4 = v22;
          break;
        }
      }
    }
    ++v6;
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( !*(_WORD *)a4 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return 0LL;
}
