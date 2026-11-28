/*
 * XREFs of ??1CFrameTask@@MEAA@XZ @ 0x180094F24
 * Callers:
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x180094D40 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFrameTask::~CFrameTask(CFrameTask *this)
{
  CFrameWorkItem *v2; // rdi
  unsigned int (*v3)(CFrameWorkItem *__hidden); // rsi

  *(_QWORD *)this = &CFrameTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (CFrameWorkItem *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
  {
    v3 = *(unsigned int (**)(CFrameWorkItem *__hidden))(*(_QWORD *)v2 + 16LL);
    if ( v3 == CFrameWorkItem::Release )
      CFrameWorkItem::Release(v2);
    else
      ((void (__fastcall *)(CFrameWorkItem *))v3)(v2);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 80);
  CRunnableTask::~CRunnableTask(this);
}
