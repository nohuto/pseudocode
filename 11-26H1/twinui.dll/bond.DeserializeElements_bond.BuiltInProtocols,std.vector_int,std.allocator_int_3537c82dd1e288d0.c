/*
 * XREFs of ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callers:
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 */

void __fastcall bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        const void **a1,
        __int64 a2,
        unsigned int a3)
{
  char *v3; // r9
  unsigned __int64 v6; // rcx
  char *v7; // rax
  char *v8; // rdi
  char *v9; // rbx
  char *v10; // rdx
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v3 = (char *)*a1;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v11 = 0;
  if ( a3 < v6 )
  {
    v7 = &v3[4 * a3];
LABEL_7:
    a1[1] = v7;
    goto LABEL_8;
  }
  if ( a3 > v6 )
  {
    if ( a3 <= (unsigned __int64)(((_BYTE *)a1[2] - v3) >> 2) )
    {
      v7 = (char *)std::_Uninitialized_fill_n<std::allocator<int>>(a1[1], a3 - v6, &v11);
      goto LABEL_7;
    }
    std::vector<int>::_Resize_reallocate<int>(a1, a3, &v11);
  }
LABEL_8:
  v8 = (char *)*a1;
  v9 = (char *)a1[1];
  while ( v8 != v9 )
  {
    v10 = v8;
    v8 += 4;
    bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
      a2,
      v10);
  }
}
