/*
 * XREFs of KasanUmaCopyFromUserNonTemporal
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     UmapCopyFromUserNonTemporal
 */

void __fastcall KasanUmaCopyFromUserNonTemporal(void *Destination, void *Source, SIZE_T Length)
{
  signed __int8 *v6; // rdx
  unsigned __int64 v7; // r9
  signed __int8 v8; // cl
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( KasaniValidationEnabled && (unsigned __int64)Destination >= 0xFFFF800000000000uLL )
  {
    if ( Length )
    {
      v6 = (signed __int8 *)(KasaniShadow + (((unsigned __int64)Destination + 0x800000000000LL) >> 3));
      v7 = KasaniShadow + (((unsigned __int64)Destination + Length + 0x7FFFFFFFFFFFLL) >> 3);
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
      if ( v8 && v8 < 8 && (char)((((_BYTE)Destination + Length - 1) & 7) + 1) > v8 )
      {
LABEL_12:
        KasaniReport((ULONG_PTR)Destination, Length, 1u, retaddr, v8);
      }
      if ( v8 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)Destination, Length, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)Destination, Length, 1, 0, retaddr);
    }
  }
  UmapCopyFromUserNonTemporal(Destination, Source, Length);
}
