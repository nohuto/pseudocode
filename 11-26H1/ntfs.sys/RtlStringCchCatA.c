/*
 * XREFs of RtlStringCchCatA
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszSrc)
{
  size_t v4; // r9
  NTSTRSAFE_PSTR v5; // rax
  size_t v6; // r8
  NTSTATUS result; // eax
  char *v8; // rdx
  size_t v9; // rcx
  __int64 v10; // rax
  const char *v11; // r11
  char v12; // r8
  char *v13; // rax

  v4 = cchDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = pszDest;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --cchDest;
  }
  while ( cchDest );
  v6 = (v4 - cchDest) & -(__int64)(cchDest != 0);
  result = cchDest == 0 ? 0xC000000D : 0;
  if ( cchDest )
  {
    v8 = &pszDest[v6];
    v9 = v4 - v6;
    if ( v4 != v6 )
    {
      v10 = 2147483646LL;
      v11 = (const char *)(pszSrc - v8);
      do
      {
        if ( !v10 )
        {
          break;
        }
        v12 = v8[(_QWORD)v11];
        if ( !v12 )
        {
          break;
        }
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 1;
    if ( v9 )
    {
      v13 = v8;
    }
    *v13 = 0;
    return v9 == 0 ? 0x80000005 : 0;
  }
  return result;
}
