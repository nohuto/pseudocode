/*
 * XREFs of PfSnParsePrefetchParam
 * Callers:
 *     PfSnScanCommandLine
 * Callees:
 *     __security_check_cookie
 *     _wtol
 *     iswdigit
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnParsePrefetchParam(unsigned __int16 *a1, unsigned int *a2)
{
  size_t Length; // r15
  char *v5; // rdi
  char *v6; // rbx
  __int64 v7; // r14
  wint_t *v9; // rbx
  unsigned __int64 v10; // rsi
  wchar_t *i; // rdi
  unsigned int v12; // eax
  wint_t v13; // ax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-68h] BYREF
  wchar_t Str[15]; // [rsp+30h] [rbp-58h] BYREF
  wchar_t v16; // [rsp+4Eh] [rbp-3Ah] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"/prefetch:");
  PsGetCurrentServerSiloGlobals();
  if ( *a1 >= DestinationString.Length )
  {
    Length = DestinationString.Length;
    v5 = (char *)*((_QWORD *)a1 + 1);
    v6 = &v5[*a1 - (unsigned __int64)DestinationString.Length];
    v7 = *a1;
    while ( v5 <= v6 )
    {
      if ( !memcmp(v5, DestinationString.Buffer, Length) )
      {
        if ( !v5 )
        {
          return 3221226021LL;
        }
        v9 = (wint_t *)&v5[DestinationString.Length];
        v10 = v7 + *((_QWORD *)a1 + 1);
        for ( i = Str; (unsigned __int64)v9 < v10 && i < &v16 && *v9 != 32; ++i )
        {
          if ( !iswdigit(*v9) )
          {
            return 3221225485LL;
          }
          v13 = *v9++;
          *i = v13;
        }
        *i = 0;
        v12 = wtol(Str);
        if ( v12 <= 0x10 )
        {
          *a2 = v12;
          return 0LL;
        }
        return 3221225485LL;
      }
      v5 += 2;
    }
  }
  return 3221226021LL;
}
