/*
 * XREFs of ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ
 * Callees:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 88) )
  {
    return 0LL;
  }
  result = 2147500037LL;
  if ( a2 )
  {
    return CComTaskThread<CCscComTaskContext>::_StartThread((char *)a1);
  }
  return result;
}
