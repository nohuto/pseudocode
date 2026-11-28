/*
 * XREFs of ?_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z @ 0x18019C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1800733A0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFolder::_DestroyNamespacesProc(CMergedFldrNamespace *p, void *pData)
{
  if ( p )
    CMergedFldrNamespace::`scalar deleting destructor'(p);
  return 1LL;
}
