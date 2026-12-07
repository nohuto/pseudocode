/*
 * XREFs of __asan_store8_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_store8_volatile(ULONG_PTR BugCheckParameter1)
{
  char v2; // r8
  signed __int8 v3; // cl
  char v4; // dl
  bool v5; // cc
  char v6; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v2 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) == 0 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( !v2 || v2 >= 8 )
    {
      goto LABEL_16;
    }
    goto LABEL_28;
  }
  if ( v2 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( v2 < 8 )
    {
      goto LABEL_28;
    }
  }
  v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
  if ( (((_BYTE)BugCheckParameter1 + 4) & 7u) <= 4 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
    if ( !v4 || v4 >= 8 )
    {
      goto LABEL_16;
    }
    v6 = BugCheckParameter1 + 7;
LABEL_25:
    v5 = (char)((v6 & 7) + 1) <= v4;
    goto LABEL_15;
  }
  if ( v4 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
    if ( v4 < 8 )
    {
LABEL_28:
      KasaniReport(BugCheckParameter1, 8uLL, 1u, retaddr, v3);
    }
  }
  v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
  if ( (((_BYTE)BugCheckParameter1 + 6) & 7) != 7 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
    if ( !v4 || v4 >= 8 )
    {
      goto LABEL_16;
    }
    v6 = BugCheckParameter1 + 7;
    goto LABEL_25;
  }
  if ( v4 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
    if ( v4 < 8 )
    {
      goto LABEL_28;
    }
  }
  v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000007LL) >> 3) + KasaniShadow);
  if ( !v3 || v3 >= 8 )
  {
    goto LABEL_16;
  }
  v5 = (char)(((BugCheckParameter1 + 7) & 7) + 1) <= v3;
LABEL_15:
  if ( !v5 )
  {
    goto LABEL_28;
  }
LABEL_16:
  if ( v3 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 8uLL, 1u, retaddr, 9u);
  }
  if ( KcsaniValidationEnabled )
  {
    KcsanValidateAddress(BugCheckParameter1, 8LL, 1, 1, retaddr);
  }
}
