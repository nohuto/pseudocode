/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800A4F30
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF904 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`scalar deleting destructor'(
        CRunnableTask *this,
        volatile int *a2)
{
  CEdgeUiInput **v2; // rdi
  char v3; // si

  v2 = (CEdgeUiInput **)*((_QWORD *)this + 10);
  v3 = (char)a2;
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2 + 3, a2);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(v2 + 2);
    operator delete(v2);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
