/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@?$CEventSource@UICompositionChangedSink@@@@CAXPEAUICompositionChangedSink@@PEBV_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@Z @ 0x1803C5D2C
 * Callers:
 *     ??$CallSinks@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@?$CEventSource@UICompositionChangedSink@@@@QEAAXV_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@Z @ 0x1803C57D0 (--$CallSinks@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@-$CEventSource@UICompositionChangedSin.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEventSource<ICompositionChangedSink>::s_CallSinksAdaptor<_lambda_f53fd47b99657882b51206ef2bd91cc5_>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(
           a1,
           *(_QWORD *)a2,
           *(unsigned __int8 *)(a2 + 8));
}
