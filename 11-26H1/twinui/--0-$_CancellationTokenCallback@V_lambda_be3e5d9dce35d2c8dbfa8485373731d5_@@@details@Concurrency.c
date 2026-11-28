/*
 * XREFs of ??0?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@QEAA@AEBV_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@Z @ 0x1801E4738
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1801EFAA0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 * Callees:
 *     ??0?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801E4DC4 (--0-$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>(
        __int64 a1)
{
  __int64 v1; // r8

  *(_QWORD *)a1 = &Concurrency::details::_RefCounter::`vftable';
  *(_DWORD *)(a1 + 16) = 3;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 2LL;
  *(_OWORD *)(a1 + 120) = 0LL;
  *(_OWORD *)(a1 + 136) = 0LL;
  *(_OWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 168) = -1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)a1 = &Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::`vftable';
  std::weak_ptr<Concurrency::details::_Task_impl_base>::weak_ptr<Concurrency::details::_Task_impl_base>(a1 + 192);
  return v1;
}
