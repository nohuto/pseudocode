/*
 * XREFs of ??$_Emplace_reallocate@UParsedPenWorkspaceLayout@@@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@AEAAPEAUParsedPenWorkspaceLayout@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?ParsePWSLayoutCollectionNode@PWSLayoutParser@@UEAAJAEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@AEAV?$CCoSimpleArray@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@YAPEAUParsedPenWorkspaceLayout@@QEAU1@0PEAU1@AEAV?$allocator@UParsedPenWorkspaceLayout@@@0@@Z
 *     ??$construct@UParsedPenWorkspaceLayout@@U1@@?$_Default_allocator_traits@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@SAXAEAV?$allocator@UParsedPenWorkspaceLayout@@@1@QEAUParsedPenWorkspaceLayout@@$$QEAU3@@Z
 *     ??1_Reallocation_guard@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@AEAAXQEAUParsedPenWorkspaceLayout@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<ParsedPenWorkspaceLayout>::_Emplace_reallocate<ParsedPenWorkspaceLayout>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  ParsedPenWorkspaceLayout *v13; // rsi
  _QWORD *v14; // r15
  ParsedPenWorkspaceLayout *v15; // rbp
  __int64 v16; // rcx
  __int64 *v17; // rdx
  __int64 v18; // rcx
  __int64 *v20; // [rsp+20h] [rbp-58h] BYREF
  ParsedPenWorkspaceLayout *v21; // [rsp+28h] [rbp-50h]
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  ParsedPenWorkspaceLayout *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v6 = ((__int64)a2 - *a1) / 136;
  v7 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 3);
  v8 = 0x1E1E1E1E1E1E1E1LL;
  if ( v7 == 0x1E1E1E1E1E1E1E1LL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v9 = v7 + 1;
  v10 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x1E1E1E1E1E1E1E1LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  size_of = std::_Get_size_of_n<136>(v8);
  v13 = (ParsedPenWorkspaceLayout *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (_QWORD *)((char *)v13 + 136 * v6);
  v15 = (ParsedPenWorkspaceLayout *)(v14 + 17);
  v20 = a1;
  v21 = v13;
  v22 = v8;
  v24 = v14 + 17;
  std::_Default_allocator_traits<std::allocator<ParsedPenWorkspaceLayout>>::construct<ParsedPenWorkspaceLayout,ParsedPenWorkspaceLayout>(
    v16,
    v14,
    a3);
  v23 = (ParsedPenWorkspaceLayout *)v14;
  v17 = (__int64 *)a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v15 = v13;
  }
  else
  {
    std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(v18, a2, v13, (__int64)a1);
    v23 = v13;
    v18 = (__int64)a2;
    v17 = (__int64 *)a1[1];
  }
  std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(v18, v17, v15, (__int64)a1);
  v21 = 0LL;
  std::vector<ParsedPenWorkspaceLayout>::_Change_array((__int64)a1, (__int64)v13, v9, v8);
  std::vector<ParsedPenWorkspaceLayout>::_Reallocation_guard::~_Reallocation_guard((__int64)&v20);
  return v14;
}
