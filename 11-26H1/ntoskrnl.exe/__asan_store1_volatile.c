/*
 * XREFs of __asan_store1_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_store1_volatile(ULONG_PTR a1)
{
  unsigned __int64 v1; // rdx
  char v2; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( KasaniValidationEnabled && a1 >= 0xFFFF800000000000uLL )
  {
    v1 = (a1 + 0x800000000000LL) >> 3;
    v2 = *(_BYTE *)(v1 + KasaniShadow);
    if ( v2 && v2 < 8 && (char)((a1 & 7) + 1) > v2 )
    {
      KasaniReport(a1, 1uLL, 1u, retaddr, *(_BYTE *)(v1 + KasaniShadow));
    }
    if ( v2 == 9 && KeGetCurrentIrql() >= 2u )
    {
      KasaniReport(a1, 1uLL, 1u, retaddr, *(_BYTE *)(v1 + KasaniShadow));
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress(a1, 1LL, 1, 1, retaddr);
    }
  }
}
