/*
 * XREFs of __asan_store8_atomic
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

void __fastcall _asan_store8_atomic(ULONG_PTR BugCheckParameter1)
{
  signed __int8 v1; // r8
  char v2; // dl
  char v3; // dl
  bool v4; // cc
  char v5; // al
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) != 0 )
  {
    if ( v1 && v1 < 8 )
    {
      goto LABEL_27;
    }
    v2 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
    if ( (((_BYTE)BugCheckParameter1 + 4) & 7u) <= 4 )
    {
      v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
      if ( !v2 || v2 >= 8 || (char)(((BugCheckParameter1 + 7) & 7) + 1) <= v2 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      if ( v2 )
      {
        v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000004LL) >> 3) + KasaniShadow);
        if ( v2 < 8 )
        {
          goto LABEL_27;
        }
      }
      v3 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
      if ( (((_BYTE)BugCheckParameter1 + 6) & 7) == 7 )
      {
        if ( v3 )
        {
          v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
          if ( v3 < 8 )
          {
            goto LABEL_27;
          }
        }
        v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000007LL) >> 3) + KasaniShadow);
        if ( !v1 || v1 >= 8 )
        {
          goto LABEL_16;
        }
        v4 = (char)(((BugCheckParameter1 + 7) & 7) + 1) <= v1;
      }
      else
      {
        v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000006LL) >> 3) + KasaniShadow);
        if ( !v3 || v3 >= 8 )
        {
          goto LABEL_16;
        }
        v4 = (char)(((BugCheckParameter1 + 7) & 7) + 1) <= v3;
      }
      if ( v4 )
      {
LABEL_16:
        v5 = 1;
        goto LABEL_17;
      }
    }
LABEL_27:
    v5 = 0;
LABEL_17:
    if ( v5 )
    {
      goto LABEL_18;
    }
LABEL_30:
    KasaniReport(BugCheckParameter1, 8uLL, 1u, retaddr, v1);
  }
  if ( v1 && v1 < 8 )
  {
    goto LABEL_30;
  }
LABEL_18:
  if ( v1 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 8uLL, 1u, retaddr, 9u);
  }
}
