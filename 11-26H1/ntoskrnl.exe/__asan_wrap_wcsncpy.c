/*
 * XREFs of __asan_wrap_wcsncpy
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     wcsncpy
 */

wchar_t *__fastcall _asan_wrap_wcsncpy(wchar_t *BugCheckParameter1, const wchar_t *a2, size_t Count)
{
  ULONG_PTR v6; // rbx
  __int64 i; // rdi
  signed __int8 v8; // dl
  size_t v10; // r10
  signed __int8 *v11; // rdx
  ULONG_PTR v12; // r8
  signed __int8 v13; // cl
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v6 = (ULONG_PTR)a2;
  for ( i = 0LL; i != -1; i += 2LL )
  {
    if ( KasaniValidationEnabled && v6 >= 0xFFFF800000000000uLL )
    {
      v8 = *(_BYTE *)(((v6 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( (v6 & 7) == 7 )
      {
        if ( v8 && v8 < 8
          || (v8 = *(_BYTE *)(((v6 + 0x800000000001LL) >> 3) + KasaniShadow)) != 0
          && v8 < 8
          && (char)(((v6 + 1) & 7) + 1) > v8 )
        {
LABEL_39:
          KasaniReport(v6, 2uLL, 0, retaddr, v8);
        }
      }
      else if ( v8 && v8 < 8 && (char)(((v6 + 1) & 7) + 1) > v8 )
      {
        goto LABEL_39;
      }
      if ( v8 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport(v6, 2uLL, 0, retaddr, 9u);
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v6, 2LL, 0, 0, retaddr);
      }
    }
    if ( !*(_WORD *)v6 )
    {
      break;
    }
    v6 += 2LL;
  }
  if ( KasaniValidationEnabled && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    v10 = Count;
    if ( 2 * Count )
    {
      v11 = (signed __int8 *)(KasaniShadow + ((unsigned __int64)(BugCheckParameter1 + 0x400000000000LL) >> 3));
      v12 = KasaniShadow + (((unsigned __int64)&BugCheckParameter1[v10 + 0x3FFFFFFFFFFFLL] + 1) >> 3);
      if ( (unsigned __int64)v11 < v12 )
      {
        while ( 1 )
        {
          v13 = *v11;
          if ( *v11 )
          {
            if ( v13 < 8 )
            {
              break;
            }
          }
          if ( (unsigned __int64)++v11 >= v12 )
          {
            goto LABEL_31;
          }
        }
LABEL_41:
        KasaniReport((ULONG_PTR)BugCheckParameter1, 2 * Count, 1u, retaddr, v13);
      }
LABEL_31:
      v13 = *v11;
      if ( *v11 && v13 < 8 && (char)((((_BYTE)BugCheckParameter1 + v10 * 2 - 1) & 7) + 1) > v13 )
      {
        goto LABEL_41;
      }
      if ( v13 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)BugCheckParameter1, 2 * Count, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)BugCheckParameter1, 2 * Count, 1, 0, retaddr);
    }
  }
  return wcsncpy(BugCheckParameter1, a2, (unsigned int)Count);
}
