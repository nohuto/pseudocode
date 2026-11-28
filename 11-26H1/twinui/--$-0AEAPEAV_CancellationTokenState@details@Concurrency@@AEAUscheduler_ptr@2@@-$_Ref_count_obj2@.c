/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1801E26A0
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801EE798 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1801E4F98 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<bool>>::`vftable';
  v4 = a3[1];
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  v5 = (volatile signed __int32 *)a3[1];
  v6 = *a3;
  v7 = a3[2];
  v8 = *a2;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  v10[2] = v7;
  v10[0] = v6;
  v10[1] = v5;
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1 + 16, v8, v10);
  *(_QWORD *)(a1 + 16) = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  *(_QWORD *)(a1 + 448) = 0LL;
  if ( v5 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  return a1;
}
