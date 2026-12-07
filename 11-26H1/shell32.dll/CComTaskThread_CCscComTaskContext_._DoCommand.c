/*
 * XREFs of ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ
 * Callees:
 *     ResultFromLastError
 */

signed int __fastcall CComTaskThread<CCscComTaskContext>::_DoCommand(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 108) = a2;
  if ( !ResetEvent(*(HANDLE *)(a1 + 80)) || !SetEvent(*(HANDLE *)(a1 + 72)) )
  {
    return ResultFromLastError();
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 80), 0xFFFFFFFF) )
  {
    return -2147467259;
  }
  ResetEvent(*(HANDLE *)(a1 + 80));
  return *(_DWORD *)(a1 + 104);
}
