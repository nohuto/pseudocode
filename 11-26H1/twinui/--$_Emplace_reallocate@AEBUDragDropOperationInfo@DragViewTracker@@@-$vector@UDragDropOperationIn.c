/*
 * XREFs of ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801C55FC
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801C7868 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801152A8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801C575C (--$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperatio.c)
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801C5900 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ??1_Reallocation_guard@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA@XZ @ 0x1801C5A3C (--1_Reallocation_guard@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOp.c)
 *     ?_Change_array@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAXQEAUDragDropOperationInfo@DragViewTracker@@_K1@Z @ 0x1801C72E0 (-_Change_array@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationI.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Emplace_reallocate<DragViewTracker::DragDropOperationInfo const &>(
        _QWORD *a1,
        __int64 a2,
        const struct DragViewTracker::DragDropOperationInfo *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  DragViewTracker::DragDropOperationInfo *v13; // rdi
  DragViewTracker::DragDropOperationInfo *v14; // r14
  __int64 v15; // rdx
  DragViewTracker::DragDropOperationInfo *v16; // r8
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  DragViewTracker::DragDropOperationInfo *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v19 = a1;
  v20 = v4;
  v13 = (DragViewTracker::DragDropOperationInfo *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (DragViewTracker::DragDropOperationInfo *)((char *)v13 + 40 * v7);
  v22 = (char *)v14 + 40;
  DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v14, a3);
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  v21 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(v17, a2, v13);
    v15 = a1[1];
    v16 = (DragViewTracker::DragDropOperationInfo *)((char *)v14 + 40);
    v17 = a2;
    v21 = v13;
  }
  std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(v17, v15, v16);
  std::vector<DragViewTracker::DragDropOperationInfo>::_Change_array(a1, v13, v9, v4, v19, 0LL, v20, v21, v22);
  std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v14;
}
