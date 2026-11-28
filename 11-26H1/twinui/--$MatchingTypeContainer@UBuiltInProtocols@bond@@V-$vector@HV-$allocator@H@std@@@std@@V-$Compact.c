/*
 * XREFs of ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AAA4
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180239C3C (--$DeserializeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HA.c)
 * Callees:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239CFC (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAE.c)
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239D9C (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAE.c)
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239E3C (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAE.c)
 *     ??$SkipElements@V?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@bond@@YAXAEBV?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@I@Z @ 0x18023BD48 (--$SkipElements@V-$value@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@b.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023F970 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023F990 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180241EC0 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall bond::detail::MatchingTypeContainer<bond::BuiltInProtocols,std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        int **a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  char v6; // [rsp+28h] [rbp-8h]

  switch ( a2 )
  {
    case 0xEu:
      if ( a4 > *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 24) )
        goto LABEL_14;
      v5 = a3;
      v6 = 0;
      bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v5,
        a4);
      return bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>(&v5);
    case 0xFu:
      if ( a4 > *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 24) )
        goto LABEL_14;
      v5 = a3;
      v6 = 0;
      bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        &v5,
        a4);
      return bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(&v5);
    case 0x10u:
      if ( a4 > *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 24) )
        goto LABEL_14;
      v5 = a3;
      v6 = 0;
      bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a1,
        (__int64)&v5,
        a4);
      return bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(&v5);
    case 0x11u:
      if ( a4 <= *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 24) )
      {
        v5 = a3;
        v6 = 0;
        bond::detail::SkipElements<bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(&v5, a4);
        return bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(&v5);
      }
LABEL_14:
      bond::OutOfBoundObjectSizeException((bond *)a1);
    default:
      return bond::detail::SkipElements<bond::CompactBinaryReader<bond::InputBuffer>>(a2, a3, a4);
  }
}
