/*
 * XREFs of ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 * Callees:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$SkipElements@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXW4BondDataType@2_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??$SkipElements@V?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@bond@@YAXAEBV?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@I@Z
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<bond::BuiltInProtocols,std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        const void **a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  bond::InputBuffer *v4; // [rsp+20h] [rbp-10h] BYREF
  char v5; // [rsp+28h] [rbp-8h]

  switch ( a2 )
  {
    case 14:
      if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      {
        goto LABEL_14;
      }
      v4 = a3;
      v5 = 0;
      bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v4,
        a4);
      bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v4);
      break;
    case 15:
      if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      {
        goto LABEL_14;
      }
      v4 = a3;
      v5 = 0;
      bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v4,
        a4);
      bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v4);
      break;
    case 16:
      if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      {
        goto LABEL_14;
      }
      v4 = a3;
      v5 = 0;
      bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v4,
        a4);
      bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v4);
      break;
    case 17:
      if ( a4 <= *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      {
        v4 = a3;
        v5 = 0;
        bond::detail::SkipElements<bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
          (__int64)&v4,
          a4);
        bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v4);
        return;
      }
LABEL_14:
      bond::OutOfBoundObjectSizeException((bond *)a1);
    default:
      bond::detail::SkipElements<bond::CompactBinaryReader<bond::InputBuffer>>(a2, a3, a4);
      return;
  }
}
