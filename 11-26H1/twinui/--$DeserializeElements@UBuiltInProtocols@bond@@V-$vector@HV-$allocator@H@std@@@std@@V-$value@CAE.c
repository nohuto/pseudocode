/*
 * XREFs of ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239CFC
 * Callers:
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AAA4 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x180239B20 (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18023D7BC (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z @ 0x18023DDC8 (--$_Uninitialized_fill_n@V-$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV-$allocator@H@0@@Z.c)
 */

void __fastcall bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3)
{
  _DWORD *v3; // r9
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  _DWORD *v8; // rdi
  _DWORD *v9; // rbx
  _DWORD *v10; // rdx
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v3 = (_DWORD *)*a1;
  v6 = (__int64)(a1[1] - *a1) >> 2;
  v11 = 0;
  if ( a3 < v6 )
  {
    v7 = (__int64)&v3[a3];
LABEL_7:
    a1[1] = v7;
    goto LABEL_8;
  }
  if ( a3 > v6 )
  {
    if ( a3 <= (unsigned __int64)((__int64)(a1[2] - (_QWORD)v3) >> 2) )
    {
      v7 = std::_Uninitialized_fill_n<std::allocator<int>>(a1[1], a3 - v6, &v11);
      goto LABEL_7;
    }
    std::vector<int>::_Resize_reallocate<int>(a1, a3, &v11);
  }
LABEL_8:
  v8 = (_DWORD *)*a1;
  v9 = (_DWORD *)a1[1];
  while ( v8 != v9 )
  {
    v10 = v8++;
    bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
      a2,
      v10);
  }
}
