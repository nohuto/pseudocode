/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(volatile signed __int32 *lpThreadParameter)
{
  if ( lpThreadParameter )
  {
    CComTaskThread<CCscComTaskContext>::_ThreadProc((__int64)lpThreadParameter);
    CComTaskThread<CCscUiComTaskContext>::Release(lpThreadParameter);
  }
  return 0LL;
}
