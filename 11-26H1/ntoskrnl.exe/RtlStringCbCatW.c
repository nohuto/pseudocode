/*
 * XREFs of RtlStringCbCatW
 * Callers:
 *     PerfDiagpStartPerfDiagLogger
 *     PfSnParametersRead
 *     PnpConcatPWSTR
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     SeSetLearningModeObjectInformation
 *     VhdInitialize
 *     WmipIncludeStaticNames
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v4; // r9
  size_t v5; // r8
  NTSTRSAFE_PWSTR v6; // rax
  NTSTATUS v7; // edx
  wchar_t *v8; // rax
  __int64 v9; // rcx
  wchar_t *v10; // rcx

  if ( cbDest < 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = cbDest >> 1;
  if ( cbDest >> 1 > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cbDest >> 1;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
  {
    v8 = &pszDest[(v4 - v5) & -(__int64)(v5 != 0)];
    v9 = 2147483646LL;
    do
    {
      if ( !v9 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v8++ = *pszSrc++;
      --v9;
      --v5;
    }
    while ( v5 );
    v10 = v8 - 1;
    if ( v5 )
    {
      v10 = v8;
    }
    v7 = v5 == 0 ? 0x80000005 : 0;
    *v10 = 0;
  }
  return v7;
}
