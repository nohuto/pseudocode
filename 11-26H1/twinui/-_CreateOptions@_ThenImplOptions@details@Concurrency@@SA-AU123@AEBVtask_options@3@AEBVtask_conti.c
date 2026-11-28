/*
 * XREFs of ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801EEA8C
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801E405C (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801E41D0 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801E4F54 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801EFB20 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F0284 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1801F02BC (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::details::_ThenImplOptions::_CreateOptions(
        __int64 a1,
        __int64 a2,
        Concurrency::details::_RefCounter *a3,
        __int64 *a4)
{
  char v7; // bl
  __int64 v8; // r15
  Concurrency::details::_RefCounter *v9; // rcx
  __int64 *scheduler; // rax
  char v11; // bl
  __int64 v12; // r12
  __int64 v13; // rax
  volatile signed __int32 *v14; // rdi
  __int64 v15; // r13
  Concurrency::details::_TaskCreationCallstack *v16; // r8
  char v17; // r14
  __int64 v18; // rax
  char v19; // r14
  std::_Ref_count_base *v20; // rdx
  std::_Ref_count_base *v21; // rcx
  std::_Ref_count_base *v22; // rax
  __int64 *v23; // rbx
  volatile signed __int32 *v24; // rax
  _BYTE v26[24]; // [rsp+28h] [rbp-A9h] BYREF
  __int64 v27; // [rsp+40h] [rbp-91h]
  __int64 v28; // [rsp+48h] [rbp-89h]
  __int64 *v29; // [rsp+50h] [rbp-81h]
  __int64 v30; // [rsp+58h] [rbp-79h] BYREF
  std::_Ref_count_base *v31[3]; // [rsp+60h] [rbp-71h] BYREF
  _BYTE *v32; // [rsp+78h] [rbp-59h] BYREF
  __int64 v33[6]; // [rsp+80h] [rbp-51h] BYREF
  char v34; // [rsp+B0h] [rbp-21h]
  char v35[8]; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v36[3]; // [rsp+C0h] [rbp-11h] BYREF
  char v37[80]; // [rsp+D8h] [rbp+7h] BYREF
  int v38; // [rsp+140h] [rbp+6Fh]

  v7 = 0;
  LODWORD(v28) = 0;
  if ( *(_BYTE *)(a2 + 88) )
  {
    v8 = *(_QWORD *)(a2 + 24);
    v7 = 1;
    v9 = (Concurrency::details::_RefCounter *)v8;
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    else
      v8 = 2LL;
  }
  else
  {
    v8 = 0LL;
    v9 = a3;
  }
  if ( (v7 & 1) != 0 )
  {
    v7 &= ~1u;
    if ( v9 )
      Concurrency::details::_RefCounter::_Release(v9);
  }
  if ( *(_BYTE *)(a2 + 89) )
  {
    scheduler = (__int64 *)Concurrency::task_options::get_scheduler(a2, &v30);
    v11 = v7 | 2;
    v12 = *scheduler;
  }
  else
  {
    v13 = a4[1];
    if ( v13 )
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    *(_QWORD *)&v26[8] = a4[1];
    *(_QWORD *)&v26[16] = a4[2];
    scheduler = (__int64 *)v26;
    v11 = v7 | 4;
    v12 = *a4;
  }
  v33[3] = v12;
  v14 = (volatile signed __int32 *)scheduler[1];
  v33[4] = (__int64)v14;
  *scheduler = 0LL;
  scheduler[1] = 0LL;
  v15 = scheduler[2];
  v33[5] = v15;
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    if ( *(_QWORD *)&v26[8] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v26[8]);
  }
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v31[0] )
      std::_Ref_count_base::_Decref(v31[0]);
  }
  v38 = -(*(_BYTE *)(Concurrency::task_options::get_continuation_context(a2, &v32) + 8) != 0);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v32);
  v34 = *(_BYTE *)(a2 + 48);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v35,
    (const struct Concurrency::details::_TaskCreationCallstack *)(a2 + 56));
  if ( v34 )
  {
    v16 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
            (Concurrency::details::_TaskCreationCallstack *)&v32,
            (const struct Concurrency::details::_TaskCreationCallstack *)v35);
    v17 = 8;
    v18 = *(_QWORD *)v16;
  }
  else
  {
    v27 = 0LL;
    memset(v26, 0, sizeof(v26));
    v16 = (Concurrency::details::_TaskCreationCallstack *)v26;
    v17 = 16;
    v18 = 0LL;
  }
  v19 = v11 | v17;
  v30 = v18;
  v20 = (std::_Ref_count_base *)*((_QWORD *)v16 + 3);
  *((_QWORD *)v16 + 3) = 0LL;
  v21 = (std::_Ref_count_base *)*((_QWORD *)v16 + 2);
  *((_QWORD *)v16 + 2) = 0LL;
  v22 = (std::_Ref_count_base *)*((_QWORD *)v16 + 1);
  *((_QWORD *)v16 + 1) = 0LL;
  v31[0] = v22;
  v31[1] = v21;
  v31[2] = v20;
  if ( (v19 & 0x10) != 0 )
  {
    v19 &= ~0x10u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v26[8]);
  }
  if ( (v19 & 8) != 0 )
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v33);
  v23 = (__int64 *)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                     (Concurrency::details::_TaskCreationCallstack *)v37,
                     (const struct Concurrency::details::_TaskCreationCallstack *)&v30);
  v29 = v23;
  *(_OWORD *)v26 = 0LL;
  if ( v14 )
    _InterlockedIncrement(v14 + 2);
  *(_QWORD *)v26 = v12;
  v24 = v14;
  *(_QWORD *)&v26[8] = v14;
  *(_QWORD *)&v26[16] = v15;
  v32 = v26;
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 2);
    v15 = *(_QWORD *)&v26[16];
    v24 = *(volatile signed __int32 **)&v26[8];
    v12 = *(_QWORD *)v26;
  }
  *(_QWORD *)(a1 + 8) = v12;
  *(_QWORD *)(a1 + 16) = v24;
  *(_QWORD *)(a1 + 24) = v15;
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)(a1 + 32),
    (const struct Concurrency::details::_TaskCreationCallstack *)v23);
  *(_DWORD *)(a1 + 64) = v38;
  *(_QWORD *)(a1 + 72) = a3;
  if ( *(_QWORD *)&v26[8] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v26[8]);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v23 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)v31);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v36);
  if ( v14 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
  return a1;
}
