/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804A4CF0
 * Callers:
 *     _lambda_6e7684dfc2d64c301a96879ca99866fd_::operator() @ 0x1804A4D4C (_lambda_6e7684dfc2d64c301a96879ca99866fd_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1804A51A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject();
  return a1;
}
