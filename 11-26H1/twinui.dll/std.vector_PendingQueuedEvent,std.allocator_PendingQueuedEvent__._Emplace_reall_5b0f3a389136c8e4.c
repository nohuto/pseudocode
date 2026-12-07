/*
 * XREFs of ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z
 *     ??1_Reallocation_guard@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXQEAUPendingQueuedEvent@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  PendingQueuedEvent *v13; // rax
  __int64 v14; // rcx
  PendingQueuedEvent *v15; // rdi
  _QWORD *v16; // r14
  __int64 v17; // rdx
  PendingQueuedEvent *v18; // r8
  __int64 v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  PendingQueuedEvent *v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v13 = (PendingQueuedEvent *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = 3 * v7;
  v21[0] = a1;
  v21[2] = v4;
  v15 = v13;
  v16 = (_QWORD *)((char *)v13 + 24 * v7);
  v23 = v16 + 3;
  std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
    v14,
    v16,
    a3);
  v17 = a1[1];
  v18 = v15;
  v19 = *a1;
  v22 = (PendingQueuedEvent *)v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<PendingQueuedEvent *>(v19, a2, v15);
    v17 = a1[1];
    v18 = (PendingQueuedEvent *)(v16 + 3);
    v19 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<PendingQueuedEvent *>(v19, v17, v18);
  v21[1] = 0LL;
  std::vector<PendingQueuedEvent>::_Change_array((__int64)a1, (__int64)v15, v9, v4);
  std::vector<PendingQueuedEvent>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v16;
}
