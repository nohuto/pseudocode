/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50
 * Callers:
 *     ??$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@Z @ 0x18000B170 (--$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b.c)
 *     ??$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@@Z @ 0x18004E2A4 (--$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_l.c)
 *     ??$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99b4b2013e46756a71150762bed8e206_@@@Z @ 0x18009F2FC (--$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99.c)
 *     ??$AddTask@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@QEAAJK$$QEAV?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@AEBV_lambda_ed6e1812a8021acbace2451d9d106345_@@@Z @ 0x18009F3B4 (--$AddTask@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V-$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATI.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x18014B0A0 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x18014B0B0 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x18014B0C0 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x18014B0D0 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z @ 0x180437574 (-_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z.c)
 * Callees:
 *     ??_E?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18000B230 (--_E-$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18004E100 (--_E-$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18009F4C0 (--_E-$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800A4F30 (--_G-$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V-$CAutoMemPtr@UIHM_P.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // esi
  CRunnableTask *(__fastcall *v3)(CRunnableTask *, char); // rdi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CRunnableTask *(__fastcall **)(CRunnableTask *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vector deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vector deleting destructor'(this);
    }
    else if ( (char *)v3 == (char *)shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::`vector deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::`vector deleting destructor'(this);
    }
    else if ( v3 == shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::`vector deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::`vector deleting destructor'(
        this,
        1);
    }
    else if ( (char *)v3 == (char *)shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`scalar deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`scalar deleting destructor'(this);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
