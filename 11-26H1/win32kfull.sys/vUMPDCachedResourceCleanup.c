/*
 * XREFs of ?vUMPDCachedResourceCleanup@@YAXPEAU_GRETHREAD@@@Z
 * Callers:
 *     ?UMPDDrvDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     UMPDThreadCleanup
 * Callees:
 *     ?Close@PROXYPORT@@QEAAXXZ
 *     ?DestroyUMPDHeap@@YAXPEAU_UMPDHEAP@@@Z
 */

void __fastcall vUMPDCachedResourceCleanup(struct _GRETHREAD *a1)
{
  struct _UMPDHEAP *v2; // rcx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct _UMPDHEAP *)*((_QWORD *)a1 + 6);
  if ( v2 )
  {
    DestroyUMPDHeap(v2);
    *((_QWORD *)a1 + 6) = 0LL;
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    v3 = (void *)*((_QWORD *)a1 + 7);
    PROXYPORT::Close(&v3);
    *((_QWORD *)a1 + 7) = 0LL;
  }
}
