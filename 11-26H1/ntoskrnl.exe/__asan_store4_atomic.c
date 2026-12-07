/*
 * XREFs of __asan_store4_atomic
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

void __fastcall _asan_store4_atomic(ULONG_PTR BugCheckParameter1)
{
  signed __int8 v1; // r8
  char v2; // dl
  char v3; // al
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  if ( !KasaniValidationEnabled || BugCheckParameter1 < 0xFFFF800000000000uLL )
  {
    return;
  }
  v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000000LL) >> 3) + KasaniShadow);
  if ( (BugCheckParameter1 & 7) > 4 )
  {
    if ( !v1 || v1 >= 8 )
    {
      v2 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000002LL) >> 3) + KasaniShadow);
      if ( (((_BYTE)BugCheckParameter1 + 2) & 7) == 7 )
      {
        if ( !v2 || (v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000002LL) >> 3) + KasaniShadow), v2 >= 8) )
        {
          v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000003LL) >> 3) + KasaniShadow);
          if ( !v1 || v1 >= 8 || (char)(((BugCheckParameter1 + 3) & 7) + 1) <= v1 )
          {
            goto LABEL_12;
          }
        }
      }
      else
      {
        v1 = *(_BYTE *)(((BugCheckParameter1 + 0x800000000002LL) >> 3) + KasaniShadow);
        if ( !v2 || v2 >= 8 || (char)(((BugCheckParameter1 + 3) & 7) + 1) <= v2 )
        {
LABEL_12:
          v3 = 1;
          goto LABEL_13;
        }
      }
    }
    v3 = 0;
LABEL_13:
    if ( v3 )
    {
      goto LABEL_14;
    }
LABEL_24:
    KasaniReport(BugCheckParameter1, 4uLL, 1u, retaddr, v1);
  }
  if ( v1 && v1 < 8 && (char)(((BugCheckParameter1 + 3) & 7) + 1) > v1 )
  {
    goto LABEL_24;
  }
LABEL_14:
  if ( v1 == 9 && KeGetCurrentIrql() >= 2u )
  {
    KasaniReport(BugCheckParameter1, 4uLL, 1u, retaddr, 9u);
  }
}
