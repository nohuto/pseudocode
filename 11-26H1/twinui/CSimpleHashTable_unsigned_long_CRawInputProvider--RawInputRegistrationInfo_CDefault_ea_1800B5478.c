/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_692d28014ec34ce244106673737fcf45__const___ @ 0x1800B5478
 * Callers:
 *     CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___ @ 0x1800B5424 (CRawInputProvider--_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___ @ 0x1802CFAC8 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802CFAC8.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_692d28014ec34ce244106673737fcf45__const___(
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
        result = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_692d28014ec34ce244106673737fcf45___(
                   a3,
                   v8 + v7 + 4,
                   v8 + v7 + 8);
      ++v6;
    }
    while ( (_DWORD)result );
  }
  return result;
}
