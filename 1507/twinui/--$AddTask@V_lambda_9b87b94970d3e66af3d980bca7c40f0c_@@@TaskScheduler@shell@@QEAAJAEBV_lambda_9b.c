/*
 * XREFs of ??$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@Z @ 0x18000B170
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001E1A4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??0?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@Z @ 0x18000B29C (--0-$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAA@.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>(__int64 a1, __int64 a2)
{
  void *v4; // rax
  CRunnableTask *v5; // rsi
  unsigned int v6; // ebx
  unsigned int (__fastcall *v7)(CRunnableTask *__hidden); // rdi

  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (CRunnableTask *)shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>(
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
    v7 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v5 + 16LL);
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
