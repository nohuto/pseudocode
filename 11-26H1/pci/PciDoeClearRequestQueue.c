/*
 * XREFs of PciDoeClearRequestQueue @ 0x14007B680
 * Callers:
 *     PciDoeInterface_Dereference @ 0x140030A20 (PciDoeInterface_Dereference.c)
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 * Callees:
 *     PciDoeCompleteDoeRequest @ 0x14007A0FC (PciDoeCompleteDoeRequest.c)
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
      PciDoeCompleteDoeRequest(a1, v8, 0LL, a3);
  }
}
