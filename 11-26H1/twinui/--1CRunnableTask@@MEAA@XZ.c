/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x1800541E4
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180054128 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--_CSimpleR.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x180054188 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683_ea_180054188.c)
 *     ??_GCRunnableTask@@MEAAPEAXI@Z @ 0x18013F350 (--_GCRunnableTask@@MEAAPEAXI@Z.c)
 *     ??_GCAppBarTask@@UEAAPEAXI@Z @ 0x1801CFF90 (--_GCAppBarTask@@UEAAPEAXI@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_scalar_deleting_destructor_ @ 0x1802E59C0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18038F418 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--_CSimpleR.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRunnableTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
