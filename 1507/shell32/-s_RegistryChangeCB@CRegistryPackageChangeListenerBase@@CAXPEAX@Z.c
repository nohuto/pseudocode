/*
 * XREFs of ?s_RegistryChangeCB@CRegistryPackageChangeListenerBase@@CAXPEAX@Z @ 0x180105DE0
 * Callers:
 *     ?StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801065F0 (-StartMonitoring@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CRegistryPackageChangeListenerBase::s_RegistryChangeCB(void *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rsi
  LPVOID v4; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateInstance(&CLSID_SharedTaskScheduler, 0LL, 3u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &v4) >= 0 )
  {
    v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
    {
      CRunnableTask::CRunnableTask((__int64)v2, 0);
      v3[9] = a1;
      v3[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
      *v3 = &CRegistryPackageChangeListenerTask::`vftable'{for `IRunnableTask'};
      v3[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
      v3[3] = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
      v3[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD *, void *, _QWORD, int))(*(_QWORD *)v4 + 24LL))(
        v4,
        v3,
        &unk_18061A918,
        0LL,
        0x10000000);
      (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
