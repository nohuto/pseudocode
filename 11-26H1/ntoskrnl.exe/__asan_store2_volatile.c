/*
 * XREFs of __asan_store2_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_store2_volatile(ULONG_PTR BugCheckParameter1)
{
  signed __int8 v1; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) != 7 )
  {
    if ( !v1 || v1 >= 8 || (char)(((BugCheckParameter1 + 1) & 7) + 1) <= v1 )
    {
      goto LABEL_9;
    }
LABEL_15:
    KasaniReport(BugCheckParameter1, 2uLL, 1u, retaddr, v1);
  }
  if ( v1 && v1 < 8 )
  {
    goto LABEL_15;
  }
  v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000001LL) >> 3) + KasaniShadow);
  if ( v1 )
  {
    if ( v1 < 8 && (char)(((BugCheckParameter1 + 1) & 7) + 1) > v1 )
    {
      goto LABEL_15;
    }
  }
LABEL_9:
  if ( v1 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 2uLL, 1u, retaddr, 9u);
  }
  if ( KcsaniValidationEnabled )
  {
    KcsanValidateAddress(BugCheckParameter1, 2LL, 1, 1, retaddr);
  }
}
