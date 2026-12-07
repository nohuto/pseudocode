/*
 * XREFs of __asan_wrap_strncpy
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     strncpy
 */

char *__fastcall _asan_wrap_strncpy(char *BugCheckParameter1, const char *a2, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v6; // rbx
  __int64 i; // rdi
  signed __int8 v8; // dl
  signed __int8 *v9; // rdx
  ULONG_PTR v10; // r8
  signed __int8 v11; // cl
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v6 = (ULONG_PTR)a2;
  for ( i = 0LL; i != -1; ++i )
  {
    if ( KasaniValidationEnabled && v6 >= 0xFFFF800000000000uLL )
    {
      v8 = *(_BYTE *)(((v6 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v8 )
      {
        if ( v8 < 8 && (char)((v6 & 7) + 1) > v8 )
        {
          KasaniReport(v6, 1uLL, 0, retaddr, v8);
        }
        if ( v8 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v6, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v6, 1LL, 0, 0, retaddr);
      }
    }
    if ( !*(_BYTE *)v6 )
    {
      break;
    }
    ++v6;
  }
  if ( KasaniValidationEnabled && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      v9 = (signed __int8 *)(KasaniShadow + ((unsigned __int64)(BugCheckParameter1 + 0x800000000000LL) >> 3));
      v10 = KasaniShadow + ((unsigned __int64)&BugCheckParameter1[BugCheckParameter2 + 0x7FFFFFFFFFFFLL] >> 3);
      if ( (unsigned __int64)v9 < v10 )
      {
        while ( 1 )
        {
          v11 = *v9;
          if ( *v9 )
          {
            if ( v11 < 8 )
            {
              break;
            }
          }
          if ( (unsigned __int64)++v9 >= v10 )
          {
            goto LABEL_21;
          }
        }
LABEL_31:
        KasaniReport((ULONG_PTR)BugCheckParameter1, BugCheckParameter2, 1u, retaddr, v11);
      }
LABEL_21:
      v11 = *v9;
      if ( *v9 && v11 < 8 && (char)((((_BYTE)BugCheckParameter1 + BugCheckParameter2 - 1) & 7) + 1) > v11 )
      {
        goto LABEL_31;
      }
      if ( v11 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)BugCheckParameter1, BugCheckParameter2, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)BugCheckParameter1, BugCheckParameter2, 1, 0, retaddr);
    }
  }
  return strncpy(BugCheckParameter1, a2, (unsigned int)BugCheckParameter2);
}
