/*
 * XREFs of __asan_store2_atomic
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

void __fastcall _asan_store2_atomic(ULONG_PTR BugCheckParameter1)
{
  signed __int8 v1; // r8
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) == 7 )
  {
    if ( !v1 || v1 >= 8 )
    {
      v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000001LL) >> 3) + KasaniShadow);
      if ( !v1 || v1 >= 8 || (char)(((BugCheckParameter1 + 1) & 7) + 1) <= v1 )
      {
        goto LABEL_12;
      }
    }
LABEL_18:
    KasaniReport(BugCheckParameter1, 2uLL, 1u, retaddr, v1);
  }
  if ( v1 && v1 < 8 && (char)(((BugCheckParameter1 + 1) & 7) + 1) > v1 )
  {
    goto LABEL_18;
  }
LABEL_12:
  if ( v1 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 2uLL, 1u, retaddr, 9u);
  }
}
