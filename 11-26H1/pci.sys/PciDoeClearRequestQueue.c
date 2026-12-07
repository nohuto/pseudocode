/*
 * XREFs of PciDoeClearRequestQueue
 * Callers:
 *     ExpressDestroyPort
 *     PciDoeInterface_Dereference
 *     PciDoeProcessDoeQueueWorker
 * Callees:
 *     PciDoeCompleteDoeRequest
 */

void __fastcall PciDoeClearRequestQueue(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  __int64 v8; // rdx

  v3 = (_QWORD *)(a1 + 2824);
  v5 = *(_QWORD **)(a1 + 2824);
  while ( v5 != v3 )
  {
    v8 = (__int64)v5;
    v5 = (_QWORD *)*v5;
    if ( !a2 || *(_QWORD *)(v8 + 56) == *a2 )
    {
      PciDoeCompleteDoeRequest(a1, v8, 0LL, a3);
    }
  }
}
