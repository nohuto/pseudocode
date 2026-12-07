/*
 * XREFs of _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 * Callers:
 *     _lambda_8c8d08b9506a3f83537db15fe6f72080_::operator()
 *     W32AttachToProcessAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?TraceEnvironment@CPTPProcessor@@SAXXZ
 */

__int64 lambda_f6639040149d830ab05feaa79928b51c_::operator()()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _BYTE v3[200]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v3);
  CPTPProcessor::TraceEnvironment(v1, v0);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v3);
  return 0LL;
}
