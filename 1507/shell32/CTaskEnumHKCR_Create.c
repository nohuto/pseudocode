/*
 * XREFs of CTaskEnumHKCR_Create @ 0x1800BA9DC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180488670 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?QueryInterface@CRunnableTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006BD60 (-QueryInterface@CRunnableTask@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskEnumHKCR_Create(void **a1)
{
  CRunnableTask *v2; // rax
  CRunnableTask *v3; // rbx
  HRESULT (__fastcall *v4)(CRunnableTask *, const struct _GUID *, void **); // rsi
  HRESULT Interface; // eax
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(CRunnableTask *); // rdi

  v2 = (CRunnableTask *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  v3 = v2;
  if ( v2 )
  {
    CRunnableTask::CRunnableTask((__int64)v2, 0);
    *((_QWORD *)v3 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    *(_QWORD *)v3 = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v3 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v3 + 3) = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v3 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = **(HRESULT (__fastcall ***)(CRunnableTask *, const struct _GUID *, void **))v3;
    if ( v4 == CRunnableTask::QueryInterface )
      Interface = CRunnableTask::QueryInterface(v3, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    else
      Interface = v4(v3, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    v6 = Interface;
    v7 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == CRunnableTask::Release )
      CRunnableTask::Release(v3);
    else
      v7(v3);
    return v6;
  }
  else
  {
    *a1 = 0LL;
    return 2147942414LL;
  }
}
