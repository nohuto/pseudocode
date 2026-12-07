/*
 * XREFs of ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z
 *     ??1_Reallocation_guard@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAXQEAUDragDropOperationInfo@DragViewTracker@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

DragViewTracker::DragDropOperationInfo *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Emplace_reallocate<DragViewTracker::DragDropOperationInfo const &>(
        __int64 *a1,
        __int64 a2,
        const struct DragViewTracker::DragDropOperationInfo *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _OWORD *v13; // rdi
  DragViewTracker::DragDropOperationInfo *v14; // r14
  __int64 v15; // rdx
  _OWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  DragViewTracker::DragDropOperationInfo *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v19[0] = a1;
  v19[2] = v4;
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (DragViewTracker::DragDropOperationInfo *)((char *)v13 + 40 * v7);
  v21 = (char *)v14 + 40;
  DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v14, a3);
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  v20 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(v17, a2, v13);
    v15 = a1[1];
    v16 = (_OWORD *)((char *)v14 + 40);
    v17 = a2;
    v20 = (DragViewTracker::DragDropOperationInfo *)v13;
  }
  std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<DragViewTracker::DragDropOperationInfo>::_Change_array((__int64)a1, (__int64)v13, v9, v4);
  std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v14;
}
