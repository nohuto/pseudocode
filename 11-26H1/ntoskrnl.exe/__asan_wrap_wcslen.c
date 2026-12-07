/*
 * XREFs of __asan_wrap_wcslen
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

__int64 __fastcall _asan_wrap_wcslen(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v2; // rbx
  __int64 i; // rdi
  char v4; // dl
  signed __int8 v5; // cl
  __int16 v6; // ax
  __int64 result; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v2 = BugCheckParameter1;
  for ( i = 0LL; i != -1; i += 2LL )
  {
    if ( KasaniValidationEnabled && v2 >= 0xFFFF800000000000uLL )
    {
      v4 = *(_BYTE *)(((v2 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( (v2 & 7) == 7 )
      {
        if ( v4 && (v5 = *(_BYTE *)(((v2 + 0x800000000000LL) >> 3) + KasaniShadow), v4 < 8)
          || (v5 = *(_BYTE *)(((v2 + 0x800000000001LL) >> 3) + KasaniShadow)) != 0
          && v5 < 8
          && (char)(((v2 + 1) & 7) + 1) > v5 )
        {
LABEL_11:
          KasaniReport(v2, 2uLL, 0, retaddr, v5);
        }
      }
      else
      {
        v5 = *(_BYTE *)(((v2 + 0x800000000000LL) >> 3) + KasaniShadow);
        if ( v4 && v4 < 8 && (char)(((v2 + 1) & 7) + 1) > v4 )
        {
          goto LABEL_11;
        }
      }
      if ( v5 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport(v2, 2uLL, 0, retaddr, 9u);
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v2, 2LL, 0, 0, retaddr);
      }
    }
    v6 = *(_WORD *)v2;
    v2 += 2LL;
    if ( !v6 )
    {
      break;
    }
  }
  result = -1LL;
  do
  {
    ++result;
  }
  while ( *(_WORD *)(BugCheckParameter1 + 2 * result) );
  return result;
}
