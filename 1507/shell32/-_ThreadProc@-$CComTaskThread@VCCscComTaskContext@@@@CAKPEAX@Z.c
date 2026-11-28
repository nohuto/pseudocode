/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x18020A790
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x18040B958 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(char *a1)
{
  if ( a1 )
  {
    CComTaskThread<CCscComTaskContext>::_ThreadProc();
    CComTaskThread<CCscUiComTaskContext>::Release(a1);
  }
  return 0LL;
}
