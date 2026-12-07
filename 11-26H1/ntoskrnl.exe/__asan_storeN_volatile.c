/*
 * XREFs of __asan_storeN_volatile
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

void __fastcall _asan_storeN_volatile(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter2)
{
  signed __int8 *v4; // rdx
  ULONG_PTR v5; // r9
  signed __int8 v6; // cl
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( KasaniValidationEnabled && BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      v4 = (signed __int8 *)(KasaniShadow + ((BugCheckParameter1 + 0x800000000000LL) >> 3));
      v5 = KasaniShadow + ((BugCheckParameter2 + BugCheckParameter1 + 0x7FFFFFFFFFFFLL) >> 3);
      while ( 1 )
      {
        v6 = *v4;
        if ( (unsigned __int64)v4 >= v5 )
        {
          break;
        }
        if ( v6 && v6 < 8 )
        {
          goto LABEL_12;
        }
        ++v4;
      }
      if ( v6 && v6 < 8 && (char)(((BugCheckParameter1 + BugCheckParameter2 - 1) & 7) + 1) > v6 )
      {
LABEL_12:
        KasaniReport(BugCheckParameter1, BugCheckParameter2, 1u, retaddr, v6);
      }
      if ( v6 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport(BugCheckParameter1, BugCheckParameter2, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress(BugCheckParameter1, BugCheckParameter2, 1, 1, retaddr);
    }
  }
}
