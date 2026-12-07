/*
 * XREFs of KasanUmaCopyFromUser
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     KscpCopyFromUser
 */

_OWORD *__fastcall KasanUmaCopyFromUser(_OWORD *BugCheckParameter1, unsigned __int64 a2, ULONG_PTR a3)
{
  signed __int8 *v6; // rdx
  ULONG_PTR v7; // r9
  signed __int8 v8; // cl
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( KasaniValidationEnabled && (unsigned __int64)BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( a3 )
    {
      v6 = (signed __int8 *)(KasaniShadow + ((unsigned __int64)(BugCheckParameter1 + 0x80000000000LL) >> 3));
      v7 = KasaniShadow + (((unsigned __int64)BugCheckParameter1 + a3 + 0x7FFFFFFFFFFFLL) >> 3);
      while ( 1 )
      {
        v8 = *v6;
        if ( (unsigned __int64)v6 >= v7 )
        {
          break;
        }
        if ( v8 && v8 < 8 )
        {
          goto LABEL_12;
        }
        ++v6;
      }
      if ( v8 && v8 < 8 && (char)((((_BYTE)BugCheckParameter1 + a3 - 1) & 7) + 1) > v8 )
      {
LABEL_12:
        KasaniReport((ULONG_PTR)BugCheckParameter1, a3, 1u, retaddr, v8);
      }
      if ( v8 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)BugCheckParameter1, a3, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)BugCheckParameter1, a3, 1, 0, retaddr);
    }
  }
  return KscpCopyFromUser(BugCheckParameter1, a2, a3);
}
