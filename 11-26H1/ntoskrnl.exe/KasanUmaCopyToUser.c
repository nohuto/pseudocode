/*
 * XREFs of KasanUmaCopyToUser
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     KscpCopyToUser
 */

_OWORD *__fastcall KasanUmaCopyToUser(unsigned __int64 a1, char *a2, ULONG_PTR a3)
{
  signed __int8 *i; // rdx
  signed __int8 v7; // cl
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( KasaniValidationEnabled && (unsigned __int64)a2 >= 0xFFFF800000000000uLL )
  {
    if ( a3 )
    {
      for ( i = (signed __int8 *)(KasaniShadow + ((unsigned __int64)(a2 + 0x800000000000LL) >> 3)); ; ++i )
      {
        v7 = *i;
        if ( (unsigned __int64)i >= KasaniShadow + ((unsigned __int64)&a2[a3 + 0x7FFFFFFFFFFFLL] >> 3) )
        {
          break;
        }
        if ( v7 && v7 < 8 )
        {
          goto LABEL_12;
        }
      }
      if ( v7 && v7 < 8 && (char)((((_BYTE)a2 + a3 - 1) & 7) + 1) > v7 )
      {
LABEL_12:
        KasaniReport((ULONG_PTR)a2, a3, 0, retaddr, v7);
      }
      if ( v7 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)a2, a3, 0, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)a2, a3, 0, 0, retaddr);
    }
  }
  return KscpCopyToUser(a1, a2, a3);
}
