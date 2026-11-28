/*
 * XREFs of ??$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@@Z @ 0x18004E2A4
 * Callers:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@_N@Z @ 0x18004FEB4 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAA@AEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@$$QEAH@Z @ 0x18004E16C (--0-$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_f68f68826bdf95a119de4176e65d829a_,int>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  void *v7; // rax
  CRunnableTask *v8; // rsi
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CRunnableTask *); // rdi

  v7 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = (CRunnableTask *)shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>(
                            (__int64)v7,
                            a4,
                            a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x7FFFFFFF);
    v10 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v8 + 16LL);
    if ( v10 == CRunnableTask::Release )
      CRunnableTask::Release(v8);
    else
      v10(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
