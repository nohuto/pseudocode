/*
 * XREFs of __asan_wrap_wcscpy
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

ULONG_PTR __fastcall _asan_wrap_wcscpy(_WORD *BugCheckParameter1, __int16 *a2)
{
  __int16 *v2; // r14
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rsi
  signed __int8 v6; // dl
  signed __int8 *i; // rdx
  signed __int8 v9; // cl
  _WORD *v10; // rcx
  __int16 v11; // ax
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v4 = (ULONG_PTR)a2;
  v5 = 0LL;
  while ( v5 != -1LL )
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
  if ( KasaniValidationEnabled && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( v5 )
    {
      for ( i = (signed __int8 *)(KasaniShadow + ((unsigned __int64)(BugCheckParameter1 + 0x400000000000LL) >> 3)); ; ++i )
      {
        v9 = *i;
        if ( (unsigned __int64)i >= KasaniShadow
                                  + (((unsigned __int64)&BugCheckParameter1[v5 / 2 + 0x3FFFFFFFFFFFLL] + 1) >> 3) )
        {
          break;
        }
        if ( v9 && v9 < 8 )
        {
          goto LABEL_36;
        }
      }
      if ( v9 && v9 < 8 && (char)((((_BYTE)BugCheckParameter1 + v5 - 1) & 7) + 1) > v9 )
      {
LABEL_36:
        KasaniReport((ULONG_PTR)BugCheckParameter1, v5, 1u, retaddr, v9);
      }
      if ( v9 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)BugCheckParameter1, v5, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)BugCheckParameter1, v5, 1, 0, retaddr);
    }
  }
  v10 = BugCheckParameter1;
  do
  {
    v11 = *v2++;
    *v10++ = v11;
  }
  while ( v11 );
  return (ULONG_PTR)BugCheckParameter1;
}
