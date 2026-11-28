/*
 * XREFs of ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z @ 0x18023DDC8
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239CFC (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAE.c)
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239D9C (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAE.c)
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180239E3C (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAE.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18023D7BC (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 * Callees:
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

_DWORD *__fastcall std::_Uninitialized_fill_n<std::allocator<int>>(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rbx

  v3 = a1;
  if ( *a3 )
  {
    for ( ; a2; --a2 )
      *v3++ = *a3;
    return v3;
  }
  else
  {
    v4 = a2;
    memset_0(a1, 0, 4 * a2);
    return &v3[v4];
  }
}
