/*
 * XREFs of ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z
 *     ??1_Reallocation_guard@?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@HV?$allocator@H@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXQEAW4InputDialMenuGlobalTool@InputDialCommon@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<int>::_Resize_reallocate<int>(const void **a1, unsigned __int64 a2, _DWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 size_of; // rax
  char *v9; // rdi
  _DWORD *v10; // rax
  size_t v11; // r8
  const void *v12; // rdx
  _QWORD v13[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v14; // [rsp+38h] [rbp-30h]
  _DWORD *v15; // [rsp+40h] [rbp-28h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v7 = std::vector<int>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<4>(v7);
  v13[0] = a1;
  v13[2] = v7;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = &v9[4 * v6];
  v10 = std::_Uninitialized_fill_n<std::allocator<int>>(v14, a2 - v6, a3);
  v11 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v12 = *a1;
  v15 = v10;
  memmove_0(v9, v12, v11);
  v13[1] = 0LL;
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Change_array((__int64)a1, (__int64)v9, a2, v7);
  std::vector<unsigned long>::_Reallocation_guard::~_Reallocation_guard((__int64)v13);
}
