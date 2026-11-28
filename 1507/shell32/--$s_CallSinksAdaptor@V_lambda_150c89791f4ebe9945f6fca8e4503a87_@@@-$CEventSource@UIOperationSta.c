/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_150c89791f4ebe9945f6fca8e4503a87_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_150c89791f4ebe9945f6fca8e4503a87_@@@Z @ 0x18032F0B4
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180333000 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_150c89791f4ebe9945f6fca8e4503a87_>(
        __int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
}
