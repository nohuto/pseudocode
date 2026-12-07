/*
 * XREFs of __asan_store4_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_store4_volatile(ULONG_PTR BugCheckParameter1)
{
  char v2; // r8
  signed __int8 v3; // cl
  char v4; // dl
  bool v5; // cc
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v2 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) <= 4 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( !v2 || v2 >= 8 || (char)(((BugCheckParameter1 + 3) & 7) + 1) <= v2 )
    {
      goto LABEL_13;
    }
    goto LABEL_22;
  }
  if ( v2 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( v2 < 8 )
    {
      goto LABEL_22;
    }
  }
  v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000002LL) >> 3) + KasaniShadow);
  if ( (((_BYTE)BugCheckParameter1 + 2) & 7) != 7 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000002LL) >> 3) + KasaniShadow);
    if ( !v4 || v4 >= 8 )
    {
      goto LABEL_13;
    }
    v5 = (char)(((BugCheckParameter1 + 3) & 7) + 1) <= v4;
    goto LABEL_12;
  }
  if ( v4 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000002LL) >> 3) + KasaniShadow);
    if ( v4 < 8 )
    {
LABEL_22:
      KasaniReport(BugCheckParameter1, 4uLL, 1u, retaddr, v3);
    }
  }
  v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000003LL) >> 3) + KasaniShadow);
  if ( !v3 || v3 >= 8 )
  {
    goto LABEL_13;
  }
  v5 = (char)(((BugCheckParameter1 + 3) & 7) + 1) <= v3;
LABEL_12:
  if ( !v5 )
  {
    goto LABEL_22;
  }
LABEL_13:
  if ( v3 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 4uLL, 1u, retaddr, 9u);
  }
  if ( KcsaniValidationEnabled )
  {
    KcsanValidateAddress(BugCheckParameter1, 4LL, 1, 1, retaddr);
  }
}
