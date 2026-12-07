/*
 * XREFs of RIMTraceAllDevices
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     RIMSyncWalkRimObjList
 */

void RIMTraceAllDevices()
{
  if ( dword_1402ABEE8 && (qword_1402ABEF8 & 0x100) != 0 && (qword_1402ABF00 & 0x100) == qword_1402ABF00 )
  {
    RIMSyncWalkRimObjList(
      1LL,
      0LL,
      (void (__fastcall *)(unsigned __int64 *, __int64))lambda_c51e6e2186cc259f124bbf87b89b0c07_::_lambda_invoker_cdecl_);
  }
}
