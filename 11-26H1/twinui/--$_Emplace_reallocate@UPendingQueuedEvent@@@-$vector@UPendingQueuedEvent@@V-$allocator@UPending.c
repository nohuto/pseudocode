/*
 * XREFs of ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z @ 0x180114E4C
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180116ED4 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180115278 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x1801152D8 (--$_Uninitialized_move@PEAUPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAP.c)
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z @ 0x1801153FC (--$construct@UPendingQueuedEvent@@U1@@-$_Default_allocator_traits@V-$allocator@UPendingQueuedEve.c)
 *     ??1_Reallocation_guard@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x180115A14 (--1_Reallocation_guard@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@st.c)
 *     ?_Change_array@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXQEAUPendingQueuedEvent@@_K1@Z @ 0x180116BA8 (-_Change_array@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAX.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 */

char *__fastcall std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rdi
  char *v16; // r14
  __int64 v17; // rdx
  char *v18; // r8
  __int64 v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = 3 * v7;
  v21[0] = a1;
  v21[2] = v4;
  v15 = v13;
  v16 = &v13[24 * v7];
  v23 = v16 + 24;
  std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
    v14,
    v16,
    a3);
  v17 = a1[1];
  v18 = v15;
  v19 = *a1;
  v22 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<PendingQueuedEvent *>(v19, a2, v15);
    v17 = a1[1];
    v18 = v16 + 24;
    v19 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<PendingQueuedEvent *>(v19, v17, v18);
  v21[1] = 0LL;
  std::vector<PendingQueuedEvent>::_Change_array(a1, v15, v9, v4);
  std::vector<PendingQueuedEvent>::_Reallocation_guard::~_Reallocation_guard(v21);
  return v16;
}
