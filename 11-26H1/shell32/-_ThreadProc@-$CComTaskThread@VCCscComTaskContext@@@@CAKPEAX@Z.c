/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x18030AE00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180304998 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x18030AC38 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(volatile signed __int32 *a1)
{
  if ( a1 )
  {
    CComTaskThread<CCscComTaskContext>::_ThreadProc((__int64)a1);
    CComTaskThread<CCscUiComTaskContext>::Release(a1);
  }
  return 0LL;
}
