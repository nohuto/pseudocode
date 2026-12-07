/*
 * XREFs of __asan_store16_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_store16_volatile(ULONG_PTR BugCheckParameter1)
{
  char v2; // r8
  signed __int8 v3; // cl
  char v4; // dl
  char v5; // dl
  char v6; // dl
  bool v7; // cc
  char v8; // r8
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v2 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) != 0 )
  {
    if ( v2 )
    {
      v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v2 < 8 )
      {
        goto LABEL_49;
      }
    }
    v4 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
    if ( (((_BYTE)BugCheckParameter1 + 4) & 7u) <= 4 )
    {
      if ( v4 )
      {
        if ( v4 < 8 )
        {
          v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
          if ( (char)(((BugCheckParameter1 + 7) & 7) + 1) > v4 )
          {
            goto LABEL_49;
          }
        }
      }
    }
    else
    {
      if ( v4 )
      {
        v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
        if ( v4 < 8 )
        {
          goto LABEL_49;
        }
      }
      v5 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
      if ( (((_BYTE)BugCheckParameter1 + 6) & 7) == 7 )
      {
        if ( v5 )
        {
          v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
          if ( v5 < 8 )
          {
            goto LABEL_49;
          }
        }
        v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000007LL) >> 3) + KasaniShadow);
        if ( v3 )
        {
          if ( v3 < 8 && (char)(((BugCheckParameter1 + 7) & 7) + 1) > v3 )
          {
            goto LABEL_49;
          }
        }
      }
      else if ( v5 )
      {
        if ( v5 < 8 )
        {
          v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
          if ( (char)(((BugCheckParameter1 + 7) & 7) + 1) > v5 )
          {
            goto LABEL_49;
          }
        }
      }
    }
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000008LL) >> 3) + KasaniShadow);
    if ( v3 && v3 < 8 )
    {
      goto LABEL_49;
    }
    v6 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000CLL) >> 3) + KasaniShadow);
    if ( (((_BYTE)BugCheckParameter1 + 12) & 7u) <= 4 )
    {
      v3 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000CLL) >> 3) + KasaniShadow);
      if ( !v6 || v6 >= 8 )
      {
        goto LABEL_35;
      }
      v8 = BugCheckParameter1 + 15;
    }
    else
    {
      if ( v6 )
      {
        v3 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000CLL) >> 3) + KasaniShadow);
        if ( v6 < 8 )
        {
          goto LABEL_49;
        }
      }
      v6 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000ELL) >> 3) + KasaniShadow);
      if ( (((_BYTE)BugCheckParameter1 + 14) & 7) == 7 )
      {
        if ( v6 )
        {
          v3 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000ELL) >> 3) + KasaniShadow);
          if ( v6 < 8 )
          {
            goto LABEL_49;
          }
        }
        v3 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000FLL) >> 3) + KasaniShadow);
        if ( !v3 || v3 >= 8 )
        {
          goto LABEL_35;
        }
        v7 = (char)(((BugCheckParameter1 + 15) & 7) + 1) <= v3;
        goto LABEL_34;
      }
      v3 = *(_BYTE *)(((BugCheckParameter1 + 0x80000000000ELL) >> 3) + KasaniShadow);
      if ( !v6 || v6 >= 8 )
      {
        goto LABEL_35;
      }
      v8 = BugCheckParameter1 + 15;
    }
    v7 = (char)((v8 & 7) + 1) <= v6;
LABEL_34:
    if ( v7 )
    {
      goto LABEL_35;
    }
LABEL_49:
    KasaniReport(BugCheckParameter1, 0x10uLL, 1u, retaddr, v3);
  }
  if ( v2 )
  {
    v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
    if ( v2 < 8 )
    {
      goto LABEL_49;
    }
  }
  v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000008LL) >> 3) + KasaniShadow);
  if ( v3 )
  {
    if ( v3 < 8 )
    {
      goto LABEL_49;
    }
  }
LABEL_35:
  if ( v3 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 0x10uLL, 1u, retaddr, 9u);
  }
  if ( KcsaniValidationEnabled )
  {
    KcsanValidateAddress(BugCheckParameter1, 16LL, 1, 1, retaddr);
  }
}
