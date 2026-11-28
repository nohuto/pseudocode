/*
 * XREFs of ??$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99b4b2013e46756a71150762bed8e206_@@@Z @ 0x18009F2FC
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18009FC50 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_99b4b2013e46756a71150762bed8e206_@@@Z @ 0x18009F504 (--0-$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAA@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_99b4b2013e46756a71150762bed8e206_>(__int64 a1, __int64 a2)
{
  void *v4; // rax
  CRunnableTask *v5; // rsi
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CRunnableTask *); // rdi

  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (CRunnableTask *)shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>(
                            v4,
                            a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    v7 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v5 + 16LL);
    if ( v7 == CRunnableTask::Release )
      CRunnableTask::Release(v5);
    else
      v7(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
