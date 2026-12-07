/*
 * XREFs of RtlpInitNlsSectionName
 * Callers:
 *     NtGetNlsSectionPtr
 * Callees:
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall RtlpInitNlsSectionName(
        int a1,
        unsigned int a2,
        wchar_t *a3,
        __int64 a4,
        UNICODE_STRING *DestinationString)
{
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  wchar_t *v10; // rcx
  const wchar_t *v11; // r9
  unsigned int v12; // ebx
  NTSTATUS v14; // eax

  v6 = a1 - 11;
  if ( !v6 )
  {
    v14 = RtlStringCchPrintfW(a3, 0x40uLL, L"\\NLS\\NlsSectionCP%d", a2);
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v14 = RtlStringCchPrintfW(a3, 0x40uLL, L"\\NLS\\NlsSectionNORM%.8x", a2);
LABEL_14:
    v12 = v14;
    if ( v14 >= 0 )
    {
LABEL_10:
      RtlInitUnicodeString(DestinationString, a3);
    }
    return v12;
  }
  if ( v7 != 2 )
  {
    return (unsigned int)-1073741585;
  }
  v8 = 64LL;
  v9 = 2147483646LL;
  v10 = a3;
  v11 = L"\\NLS\\NlsSectionCASE";
  do
  {
    if ( !v9 )
    {
      goto LABEL_9;
    }
    if ( !*v11 )
    {
      break;
    }
    *v10++ = *v11++;
    --v9;
    --v8;
  }
  while ( v8 );
  if ( v8 )
  {
LABEL_9:
    *v10 = 0;
    v12 = 0;
    goto LABEL_10;
  }
  *(v10 - 1) = 0;
  return 2147483653LL;
}
