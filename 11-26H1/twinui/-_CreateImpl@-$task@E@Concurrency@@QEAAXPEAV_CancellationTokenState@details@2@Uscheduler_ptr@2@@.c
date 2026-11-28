/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801EE798
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E2AD4 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3B94 (--$_ThenImpl@XV-$function@$$A6AXXZ@std@@@-$task@E@Concurrency@@AEBA-AV-$task@X@1@AEBV-$function@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1801E26A0 (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj2@.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1801EFAA0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<unsigned char>::_CreateImpl(std::_Ref_count_base **a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  volatile signed __int32 *v10; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  std::_Ref_count_base **v15; // [rsp+78h] [rbp+38h]
  __int64 v16; // [rsp+80h] [rbp+40h]

  v16 = a3;
  *(_OWORD *)v12 = 0LL;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v12[0] = *(std::_Ref_count_base **)a3;
  v12[1] = *(std::_Ref_count_base **)(a3 + 8);
  v13 = *(_QWORD *)(a3 + 16);
  v15 = v12;
  v14 = a2;
  v15 = (std::_Ref_count_base **)operator new(0x1C8uLL);
  v7 = std::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>(
         (__int64)v15,
         &v14,
         (__int64 *)v12);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  *a1 = (std::_Ref_count_base *)(v7 + 16);
  v8 = a1[1];
  a1[1] = (std::_Ref_count_base *)v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( a2 != 2 )
  {
    v9 = *a1;
    *(_OWORD *)v12 = 0LL;
    v10 = (volatile signed __int32 *)a1[1];
    if ( v10 )
    {
      v12[0] = v9;
      v12[1] = (std::_Ref_count_base *)v10;
      _InterlockedIncrement(v10 + 3);
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v9, v12);
  }
  v11 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
