/*
 * XREFs of ??$Start@I@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAI@Z
 * Callers:
 *     ?ReconcileSessionIdleTaskCompletion@WindowWrapperBase@@AEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z
 */

// Hidden C++ exception states: #wind=1
ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *__fastcall ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::Start<unsigned int>(
        ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *this,
        int *a2)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"AddSessionIdleTaskCompletion");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
  ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::StartActivity(this, *a2);
  return this;
}
