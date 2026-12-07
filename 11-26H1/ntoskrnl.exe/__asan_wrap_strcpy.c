/*
 * XREFs of __asan_wrap_strcpy
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

char *__fastcall _asan_wrap_strcpy(char *BugCheckParameter1, const char *a2)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rsi
  signed __int8 v6; // dl
  signed __int8 *i; // rdx
  signed __int8 v8; // cl
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v4 = (ULONG_PTR)a2;
  v5 = 0LL;
  while ( v5 != -1LL )
  {
    if ( KasaniValidationEnabled && v4 >= 0xFFFF800000000000uLL )
    {
      v6 = *(_BYTE *)(((v4 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v6 )
      {
        if ( v6 < 8 && (char)((v4 & 7) + 1) > v6 )
        {
          KasaniReport(v4, 1uLL, 0, retaddr, v6);
        }
        if ( v6 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v4, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v4, 1LL, 0, 0, retaddr);
      }
    }
    ++v5;
    if ( !*(_BYTE *)v4 )
    {
      break;
    }
    ++v4;
  }
  if ( KasaniValidationEnabled && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( v5 )
    {
      for ( i = (signed __int8 *)(KasaniShadow + ((unsigned __int64)(BugCheckParameter1 + 0x800000000000LL) >> 3)); ; ++i )
      {
        v8 = *i;
        if ( (unsigned __int64)i >= KasaniShadow + ((unsigned __int64)&BugCheckParameter1[v5 + 0x7FFFFFFFFFFFLL] >> 3) )
        {
          break;
        }
        if ( v8 && v8 < 8 )
        {
          goto LABEL_27;
        }
      }
      if ( v8 && v8 < 8 && (char)((((_BYTE)BugCheckParameter1 + v5 - 1) & 7) + 1) > v8 )
      {
LABEL_27:
        KasaniReport((ULONG_PTR)BugCheckParameter1, v5, 1u, retaddr, v8);
      }
      if ( v8 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)BugCheckParameter1, v5, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)BugCheckParameter1, v5, 1, 0, retaddr);
    }
  }
  return strcpy(BugCheckParameter1, a2);
}
