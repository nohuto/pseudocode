/*
 * XREFs of PiDevCfgBuildDriverConfigurationId
 * Callers:
 *     PiDevCfgQueryDriverConfiguration
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     PnpIsNullGuid
 *     RtlTimeToTimeFields
 *     RtlUnicodeStringCopyStringEx
 *     RtlUnicodeStringPrintf
 *     RtlUnicodeStringPrintfEx
 */

__int64 __fastcall PiDevCfgBuildDriverConfigurationId(__int64 a1, UNICODE_STRING *a2)
{
  __int64 v2; // r14
  __int64 v4; // r15
  int v5; // ecx
  bool v6; // zf
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rbx
  NTSTATUS v11; // edi
  wchar_t *Pool2; // rax
  unsigned __int16 Length; // bx
  __int64 v15; // [rsp+20h] [rbp-49h]
  __int64 v16; // [rsp+28h] [rbp-41h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING RemainingString; // [rsp+60h] [rbp-9h] BYREF
  TIME_FIELDS TimeFields; // [rsp+70h] [rbp+7h] BYREF

  v2 = a1 + 40;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v4 = a1 + 72;
  v5 = *(unsigned __int16 *)(a1 + 40) + *(unsigned __int16 *)(a1 + 72);
  v6 = *(_QWORD *)(a1 + 96) == 0LL;
  RemainingString = 0LL;
  TimeFields = 0LL;
  if ( v6 )
  {
    v9 = v5 + 4;
    v10 = (unsigned int)(v5 + 76);
  }
  else
  {
    v8 = *(unsigned __int16 *)(a1 + 88);
    v9 = v5 + v8 + 6;
    v10 = (unsigned int)(v5 + v8 + 78);
  }
  if ( PnpIsNullGuid((void *)(a1 + 188)) )
  {
    v10 = v9;
  }
  if ( (unsigned __int64)(v10 + 2) > 0xFFFE )
  {
    return (unsigned int)-1073741562;
  }
  DestinationString.Length = v10;
  DestinationString.MaximumLength = v10 + 2;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v10 + 2), 'grtS');
  DestinationString.Buffer = Pool2;
  if ( !Pool2 )
  {
    v11 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_23;
  }
  v11 = RtlUnicodeStringPrintfEx(&DestinationString, &RemainingString, 0x800u, L"%wZ:%wZ", v2, v4);
  if ( v11 < 0 )
  {
    goto LABEL_22;
  }
  if ( *(_QWORD *)(a1 + 96) )
  {
    v11 = RtlUnicodeStringPrintfEx(&RemainingString, &RemainingString, 0x800u, L",%wZ", a1 + 88);
    if ( v11 < 0 )
    {
      goto LABEL_22;
    }
    Length = *(_WORD *)(a1 + 88) + 2 + DestinationString.Length;
    DestinationString.Length = Length;
  }
  else
  {
    Length = DestinationString.Length;
  }
  if ( PnpIsNullGuid((void *)(a1 + 188)) )
  {
LABEL_21:
    *a2 = DestinationString;
    Pool2 = (wchar_t *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    goto LABEL_23;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    v11 = RtlUnicodeStringCopyStringEx(&RemainingString, L",", &RemainingString, 0x800u);
    if ( v11 < 0 )
    {
      goto LABEL_22;
    }
    Length += 2;
  }
  RtlTimeToTimeFields((PLARGE_INTEGER)(a1 + 112), &TimeFields);
  LODWORD(v16) = (unsigned __int16)HIWORD(*(_DWORD *)(a1 + 124));
  LODWORD(v15) = TimeFields.Year;
  v11 = RtlUnicodeStringPrintf(
          &RemainingString,
          L",%02d/%02d/%04d,%u.%u.%u.%u",
          (unsigned int)TimeFields.Month,
          (unsigned int)TimeFields.Day,
          v15,
          v16,
          *(unsigned __int16 *)(a1 + 124),
          HIWORD(*(_DWORD *)(a1 + 120)),
          *(unsigned __int16 *)(a1 + 120));
  if ( v11 >= 0 )
  {
    DestinationString.Length = RemainingString.Length + Length;
    goto LABEL_21;
  }
LABEL_22:
  Pool2 = DestinationString.Buffer;
LABEL_23:
  if ( Pool2 )
  {
    ExFreePool(Pool2);
  }
  return (unsigned int)v11;
}
