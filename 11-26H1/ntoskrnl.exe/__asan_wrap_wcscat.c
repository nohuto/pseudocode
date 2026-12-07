/*
 * XREFs of __asan_wrap_wcscat
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

ULONG_PTR __fastcall _asan_wrap_wcscat(ULONG_PTR BugCheckParameter1, ULONG_PTR a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // r14
  signed __int8 v6; // dl
  ULONG_PTR v8; // rbx
  __int64 v9; // rdi
  signed __int8 v10; // dl
  ULONG_PTR v12; // r10
  signed __int8 *i; // rdx
  signed __int8 v14; // cl
  ULONG_PTR v15; // rcx
  bool v16; // zf
  __int64 v17; // rdx
  __int16 v18; // ax
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = BugCheckParameter1;
  v5 = 0LL;
  while ( v5 != -1 )
  {
    if ( KasaniValidationEnabled && v4 >= 0xFFFF800000000000uLL )
    {
      v6 = *(_BYTE *)(((v4 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( (v4 & 7) == 7 )
      {
        if ( v6 && v6 < 8
          || (v6 = *(_BYTE *)(((v4 + 0x800000000001LL) >> 3) + KasaniShadow)) != 0
          && v6 < 8
          && (char)(((v4 + 1) & 7) + 1) > v6 )
        {
LABEL_14:
          KasaniReport(v4, 2uLL, 0, retaddr, v6);
        }
      }
      else if ( v6 && v6 < 8 && (char)(((v4 + 1) & 7) + 1) > v6 )
      {
        goto LABEL_14;
      }
      if ( v6 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport(v4, 2uLL, 0, retaddr, 9u);
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v4, 2LL, 0, 0, retaddr);
      }
    }
    v5 += 2LL;
    if ( !*(_WORD *)v4 )
    {
      break;
    }
    v4 += 2LL;
  }
  v8 = a2;
  v9 = 0LL;
  while ( v9 != -1 )
  {
    if ( KasaniValidationEnabled && v8 >= 0xFFFF800000000000uLL )
    {
      v10 = *(_BYTE *)(((v8 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( (v8 & 7) == 7 )
      {
        if ( v10 && v10 < 8
          || (v10 = *(_BYTE *)(((v8 + 0x800000000001LL) >> 3) + KasaniShadow)) != 0
          && v10 < 8
          && (char)(((v8 + 1) & 7) + 1) > v10 )
        {
LABEL_38:
          KasaniReport(v8, 2uLL, 0, retaddr, v10);
        }
      }
      else if ( v10 && v10 < 8 && (char)(((v8 + 1) & 7) + 1) > v10 )
      {
        goto LABEL_38;
      }
      if ( v10 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport(v8, 2uLL, 0, retaddr, 9u);
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v8, 2LL, 0, 0, retaddr);
      }
    }
    v9 += 2LL;
    if ( !*(_WORD *)v8 )
    {
      break;
    }
    v8 += 2LL;
  }
  if ( KasaniValidationEnabled )
  {
    v12 = v5 + BugCheckParameter1;
    if ( v5 + BugCheckParameter1 >= 0xFFFF800000000000uLL )
    {
      if ( v9 != 2 )
      {
        for ( i = (signed __int8 *)(KasaniShadow + ((v12 + 0x800000000000LL) >> 3)); ; ++i )
        {
          v14 = *i;
          if ( (unsigned __int64)i >= KasaniShadow + ((v9 + v12 + 0x7FFFFFFFFFFDLL) >> 3) )
          {
            break;
          }
          if ( v14 && v14 < 8 )
          {
            goto LABEL_60;
          }
        }
        if ( v14 && v14 < 8 && (char)(((v12 + v9 - 3) & 7) + 1) > v14 )
        {
LABEL_60:
          KasaniReport(v5 + BugCheckParameter1, v9 - 2, 1u, retaddr, v14);
        }
        if ( v14 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v5 + BugCheckParameter1, v9 - 2, 1u, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v5 + BugCheckParameter1, v9 - 2, 1, 0, retaddr);
      }
    }
  }
  v15 = BugCheckParameter1 - 2;
  do
  {
    v16 = *(_WORD *)(v15 + 2) == 0;
    v15 += 2LL;
  }
  while ( !v16 );
  v17 = 0LL;
  do
  {
    v18 = *(_WORD *)(a2 + 2 * v17);
    *(_WORD *)(v15 + 2 * v17++) = v18;
  }
  while ( v18 );
  return BugCheckParameter1;
}
