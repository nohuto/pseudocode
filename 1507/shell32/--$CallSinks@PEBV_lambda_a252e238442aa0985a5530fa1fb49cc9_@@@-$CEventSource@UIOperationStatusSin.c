/*
 * XREFs of ??$CallSinks@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@?$CEventSource@UIOperationStatusSink@@@@QEAAXP6AXPEAUIOperationStatusSink@@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@Z1@Z @ 0x18032E3E4
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x18033BED8 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEventSource<IOperationStatusSink>::CallSinks<_lambda_a252e238442aa0985a5530fa1fb49cc9_ const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v7; // r15

  for ( i = 0LL; i < a1[1]; ++i )
  {
    result = *a1;
    v7 = *(_QWORD *)(*a1 + 8 * i);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, *(_QWORD *)(*(_QWORD *)a3 + 368LL));
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return result;
}
