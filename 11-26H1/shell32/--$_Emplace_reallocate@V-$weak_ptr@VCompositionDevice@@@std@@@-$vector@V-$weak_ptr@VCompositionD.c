/*
 * XREFs of ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z @ 0x180512294
 * Callers:
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180512800 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1803BD330 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z @ 0x1803C0204 (-_Calculate_growth@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult.c)
 *     ??$_Uninitialized_move@PEAV?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@YAPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x1805123B0 (--$_Uninitialized_move@PEAV-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VCompos.c)
 *     ??1_Reallocation_guard2@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAA@XZ @ 0x180512664 (--1_Reallocation_guard2@-$vector@V-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@.c)
 *     ?_Change_array@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K1@Z @ 0x1805129E4 (-_Change_array@-$vector@V-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VComposit.c)
 */

char *__fastcall std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r12
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // r8
  _QWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-50h]
  _QWORD *v19; // [rsp+40h] [rbp-48h]

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == -16 )
    std::_Xlength_error("vector too long");
  v8 = (v6 >> 4) + 1;
  v9 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<16>(v9);
  v17[0] = a1;
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v17[2] = v9;
  v12 = v11;
  v13 = (_QWORD *)((char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF0uLL));
  v18 = v13;
  *v13 = 0LL;
  v13[1] = 0LL;
  *v13 = *a3;
  v13[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v14 = a1[1];
  v15 = *a1;
  v19 = v13 + 2;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
      v15,
      a2,
      v11);
    v14 = a1[1];
    v12 = v13 + 2;
    v15 = a2;
    v18 = v11;
  }
  std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
    v15,
    v14,
    v12);
  v17[1] = 0LL;
  std::vector<std::weak_ptr<CompositionDevice>>::_Change_array(a1, v11, v8, v9);
  std::vector<std::weak_ptr<CompositionDevice>>::_Reallocation_guard2::~_Reallocation_guard2(v17);
  return (char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF0uLL);
}
