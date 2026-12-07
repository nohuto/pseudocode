/*
 * XREFs of __asan_wrap_memchr
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     memchr
 */

void *__fastcall _asan_wrap_memchr(ULONG_PTR BugCheckParameter1, int Val, size_t MaxCount)
{
  ULONG_PTR v6; // rbx
  size_t i; // rdi
  signed __int8 v8; // dl
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v6 = BugCheckParameter1;
  for ( i = 0LL; i < MaxCount; ++i )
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
  return memchr((const void *)BugCheckParameter1, Val, MaxCount);
}
