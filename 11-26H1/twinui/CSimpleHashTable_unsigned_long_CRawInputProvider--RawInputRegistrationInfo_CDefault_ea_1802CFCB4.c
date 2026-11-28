/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___ @ 0x1802CFCB4
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_de3698910c8268e376424daf0389d237__const___ @ 0x18008E94C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_18008E94C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 4) & **(_DWORD **)a1) != 0 )
    **(_BYTE **)(a1 + 8) = 1;
  return **(_BYTE **)(a1 + 8) == 0;
}
