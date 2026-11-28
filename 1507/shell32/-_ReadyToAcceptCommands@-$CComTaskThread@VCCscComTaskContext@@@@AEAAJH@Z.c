/*
 * XREFs of ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x18020A3B0
 * Callers:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180209668 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18040AFD0 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 * Callees:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x18020A6B4 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(_QWORD *a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a1[11] )
    return 0LL;
  if ( a2 )
    return CComTaskThread<CCscComTaskContext>::_StartThread(a1);
  return result;
}
