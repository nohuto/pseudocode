/*
 * XREFs of ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239E3C
 * Callers:
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AAA4 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x18023A770 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18023D7BC (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z @ 0x18023DDC8 (--$_Uninitialized_fill_n@V-$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV-$allocator@H@0@@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x180242080 (-Read@-$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 */

void __fastcall bond::DeserializeElements<bond::BuiltInProtocols,std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        int **a1,
        __int64 a2,
        unsigned int a3)
{
  int *v3; // r9
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  int *v8; // rsi
  int *v9; // rbp
  unsigned int *v10; // rdi
  int *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = *a1;
  v6 = a1[1] - *a1;
  v15 = 0;
  if ( a3 < v6 )
  {
    v7 = (__int64)&v3[a3];
LABEL_7:
    a1[1] = (int *)v7;
    goto LABEL_8;
  }
  if ( a3 > v6 )
  {
    if ( a3 <= (unsigned __int64)(a1[2] - v3) )
    {
      v7 = std::_Uninitialized_fill_n<std::allocator<int>>(a1[1], a3 - v6, &v15);
      goto LABEL_7;
    }
    std::vector<int>::_Resize_reallocate<int>(a1, a3, &v15);
  }
LABEL_8:
  v8 = *a1;
  v9 = a1[1];
  while ( v8 != v9 )
  {
    v10 = *(unsigned int **)a2;
    v11 = v8;
    *(_BYTE *)(a2 + 8) = 0;
    ++v8;
    v15 = 0;
    v12 = v10[6];
    if ( v10[4] <= (unsigned __int64)(v12 + 4) )
    {
      bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>((bond::InputBuffer *)v10);
    }
    else
    {
      v13 = *(_QWORD *)v10;
      v14 = *(_QWORD *)v10 + v12;
      bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v14, &v15);
      v10[6] = v14 - v13;
    }
    *v11 = -(v15 & 1) ^ (v15 >> 1);
  }
}
