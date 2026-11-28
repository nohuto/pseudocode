/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_de3698910c8268e376424daf0389d237__const___ @ 0x18008E94C
 * Callers:
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x1800FDA10 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___ @ 0x1802CFCB4 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802CFCB4.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_de3698910c8268e376424daf0389d237__const___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx

  result = 1LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 4) )
        break;
      v7 = *(_QWORD *)(a1 + 16);
      v8 = 32LL * v6;
      if ( *(_DWORD *)(v8 + v7) == 1 )
        result = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___(
                   a3,
                   v8 + v7 + 4,
                   v8 + v7 + 8);
      ++v6;
    }
    while ( (_DWORD)result );
  }
  return result;
}
