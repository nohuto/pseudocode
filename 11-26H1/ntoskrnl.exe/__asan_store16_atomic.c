/*
 * XREFs of __asan_store16_atomic
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

signed __int8 __fastcall _asan_store16_atomic(ULONG_PTR BugCheckParameter1)
{
  signed __int8 result; // al
  char v3; // r8
  signed __int8 v4; // cl
  char v5; // dl
  char v6; // r8
  char v7; // dl
  char v8; // dl
  bool v9; // cc
  char v10; // r8
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled )
  {
    return result;
  }
  result = 0;
  if ( BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return result;
  }
  v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) == 0 )
  {
    if ( v3 )
    {
      v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v3 < 8 )
      {
        goto LABEL_51;
      }
    }
    goto LABEL_26;
  }
  if ( v3 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( v3 < 8 )
    {
      goto LABEL_51;
    }
  }
  v5 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
  if ( (((_BYTE)BugCheckParameter1 + 4) & 7u) <= 4 )
  {
    if ( !v5 || v5 >= 8 )
    {
      goto LABEL_26;
    }
    v6 = BugCheckParameter1 + 7;
    goto LABEL_22;
  }
  if ( v5 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
    if ( v5 < 8 )
    {
      goto LABEL_51;
    }
  }
  v5 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
  if ( (((_BYTE)BugCheckParameter1 + 6) & 7) != 7 )
  {
    if ( !v5 || v5 >= 8 )
    {
      goto LABEL_26;
    }
    v6 = BugCheckParameter1 + 7;
LABEL_22:
    v4 = v5;
    if ( (char)((v6 & 7) + 1) > v5 )
    {
      goto LABEL_51;
    }
    goto LABEL_26;
  }
  if ( v5 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
    if ( v5 < 8 )
    {
      goto LABEL_51;
    }
  }
  v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000007LL) >> 3) + KasaniShadow);
  if ( v4 )
  {
    if ( v4 < 8 && (char)(((BugCheckParameter1 + 7) & 7) + 1) > v4 )
    {
      goto LABEL_51;
    }
  }
LABEL_26:
  v7 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000008LL) >> 3) + KasaniShadow);
  result = BugCheckParameter1 + 8;
  if ( (((_BYTE)BugCheckParameter1 + 8) & 7) == 0 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000008LL) >> 3) + KasaniShadow);
    if ( v7 && v7 < 8 )
    {
      goto LABEL_51;
    }
    goto LABEL_39;
  }
  if ( v7 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000008LL) >> 3) + KasaniShadow);
    if ( v7 < 8 )
    {
      goto LABEL_51;
    }
  }
  v8 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000CLL) >> 3) + KasaniShadow);
  result = (BugCheckParameter1 + 12) & 7;
  if ( (unsigned __int8)result <= 4u )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000CLL) >> 3) + KasaniShadow);
    if ( !v8 || v8 >= 8 )
    {
      goto LABEL_39;
    }
    v10 = BugCheckParameter1 + 15;
LABEL_48:
    v9 = (char)((v10 & 7) + 1) <= v8;
LABEL_38:
    if ( v9 )
    {
      goto LABEL_39;
    }
LABEL_51:
    KasaniReport(BugCheckParameter1, 0x10uLL, 1u, retaddr, v4);
  }
  if ( v8 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000CLL) >> 3) + KasaniShadow);
    if ( v8 < 8 )
    {
      goto LABEL_51;
    }
  }
  v8 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000ELL) >> 3) + KasaniShadow);
  result = (BugCheckParameter1 + 14) & 7;
  if ( result != 7 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000ELL) >> 3) + KasaniShadow);
    if ( !v8 || v8 >= 8 )
    {
      goto LABEL_39;
    }
    v10 = BugCheckParameter1 + 15;
    goto LABEL_48;
  }
  if ( v8 )
  {
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000ELL) >> 3) + KasaniShadow);
    if ( v8 < 8 )
    {
      goto LABEL_51;
    }
  }
  result = KasaniShadow;
  v4 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000FLL) >> 3) + KasaniShadow);
  if ( v4 && v4 < 8 )
  {
    result = ((BugCheckParameter1 + 15) & 7) + 1;
    v9 = result <= v4;
    goto LABEL_38;
  }
LABEL_39:
  if ( v4 == 9 )
  {
    result = KeGetCurrentIrql();
    if ( (unsigned __int8)result >= 2u )
    {
      KasaniReport(BugCheckParameter1, 0x10uLL, 1u, retaddr, 9u);
    }
  }
  return result;
}
