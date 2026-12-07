/*
 * XREFs of __asan_load1_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_load1_volatile(ULONG_PTR a1)
{
  signed __int8 v1; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( KasaniValidationEnabled && a1 >= 0xFFFF800000000000uLL )
  {
    v1 = *(_BYTE *)(((a1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( v1 && v1 < 8 && (char)((a1 & 7) + 1) > v1 )
    {
      KasaniReport(a1, 1uLL, 0, retaddr, v1);
    }
    if ( v1 == 9 && KeGetCurrentIrql() >= 2u )
    {
      KasaniReport(a1, 1uLL, 0, retaddr, 9u);
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress(a1, 1LL, 0, 1, retaddr);
    }
  }
}
