/*
 * XREFs of __asan_wrap_strcat
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

ULONG_PTR __fastcall _asan_wrap_strcat(ULONG_PTR BugCheckParameter1, const char *a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // r14
  signed __int8 v6; // dl
  ULONG_PTR v7; // rbx
  __int64 v8; // rdi
  signed __int8 v9; // dl
  ULONG_PTR v10; // r10
  signed __int8 *i; // rdx
  signed __int8 v12; // cl
  char *v13; // rcx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = BugCheckParameter1;
  v5 = 0LL;
  while ( v5 != -1 )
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
  v7 = (ULONG_PTR)a2;
  v8 = 0LL;
  while ( v8 != -1 )
  {
    if ( KasaniValidationEnabled && v7 >= 0xFFFF800000000000uLL )
    {
      v9 = *(_BYTE *)(((v7 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v9 )
      {
        if ( v9 < 8 && (char)((v7 & 7) + 1) > v9 )
        {
          KasaniReport(v7, 1uLL, 0, retaddr, v9);
        }
        if ( v9 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v7, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v7, 1LL, 0, 0, retaddr);
      }
    }
    ++v8;
    if ( !*(_BYTE *)v7 )
    {
      break;
    }
    ++v7;
  }
  if ( KasaniValidationEnabled )
  {
    v10 = v5 + BugCheckParameter1;
    if ( v5 + BugCheckParameter1 >= 0xFFFF800000000000uLL )
    {
      if ( v8 != 1 )
      {
        for ( i = (signed __int8 *)(KasaniShadow + ((v10 + 0x800000000000LL) >> 3)); ; ++i )
        {
          v12 = *i;
          if ( (unsigned __int64)i >= KasaniShadow + ((v8 + v10 + 0x7FFFFFFFFFFELL) >> 3) )
          {
            break;
          }
          if ( v12 && v12 < 8 )
          {
            goto LABEL_42;
          }
        }
        if ( v12 && v12 < 8 && (char)(((v8 - 1 + v10 - 1) & 7) + 1) > v12 )
        {
LABEL_42:
          KasaniReport(v5 + BugCheckParameter1, v8 - 1, 1u, retaddr, v12);
        }
        if ( v12 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v5 + BugCheckParameter1, v8 - 1, 1u, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v5 + BugCheckParameter1, v8 - 1, 1, 0, retaddr);
      }
    }
  }
  v13 = (char *)(BugCheckParameter1 - 1);
  while ( *++v13 != 0 )
  {
    ;
  }
  strcpy(v13, a2);
  return BugCheckParameter1;
}
