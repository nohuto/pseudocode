/*
 * XREFs of ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z @ 0x180171258
 * Callers:
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017518C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801478D8 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizePair@@QEAU1@0PEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x18017140C (--$_Uninitialized_move@PEAUViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizeP.c)
 *     ??1_Reallocation_guard@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x18017192C (--1_Reallocation_guard@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXQEAUViewSizePair@@_K1@Z @ 0x180174F24 (-_Change_array@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@AEAAXQEAUViewSize.c)
 */

char *__fastcall std::vector<ViewSizePair>::_Emplace_reallocate<ViewSizePair>(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // r14
  char *v15; // rsi
  _QWORD *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v6 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20 = a1;
  v14 = &v13[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v21 = v3;
  v15 = v13;
  v23 = v14 + 16;
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v14, a3);
  v16 = v15;
  *((_QWORD *)v14 + 1) = a3[1];
  v17 = a1[1];
  v18 = *a1;
  v22 = v14;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<ViewSizePair *>(v18, a2, v15);
    v17 = a1[1];
    v16 = v14 + 16;
    v18 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<ViewSizePair *>(v18, v17, v16);
  std::vector<ViewSizePair>::_Change_array(a1, v15, v9, v3, v20, 0LL, v21, v22, v23);
  std::vector<ViewSizePair>::_Reallocation_guard::~_Reallocation_guard(&v20);
  return v14;
}
