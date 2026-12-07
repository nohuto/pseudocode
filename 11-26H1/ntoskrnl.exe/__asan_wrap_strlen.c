/*
 * XREFs of __asan_wrap_strlen
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

__int64 __fastcall _asan_wrap_strlen(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v2; // rbx
  __int64 i; // rdi
  signed __int8 v4; // dl
  __int64 result; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v2 = BugCheckParameter1;
  for ( i = 0LL; i != -1; ++i )
  {
    if ( KasaniValidationEnabled && v2 >= 0xFFFF800000000000uLL )
    {
      v4 = *(_BYTE *)(((v2 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v4 )
      {
        if ( v4 < 8 && (char)((v2 & 7) + 1) > v4 )
        {
          KasaniReport(v2, 1uLL, 0, retaddr, v4);
        }
        if ( v4 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v2, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v2, 1LL, 0, 0, retaddr);
      }
    }
    if ( !*(_BYTE *)v2 )
    {
      break;
    }
    ++v2;
  }
  result = -1LL;
  do
  {
    ++result;
  }
  while ( *(_BYTE *)(result + BugCheckParameter1) );
  return result;
}
