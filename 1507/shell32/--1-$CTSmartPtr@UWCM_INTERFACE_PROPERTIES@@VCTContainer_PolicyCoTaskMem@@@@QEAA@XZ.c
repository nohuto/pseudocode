/*
 * XREFs of ??1?$CTSmartPtr@UWCM_INTERFACE_PROPERTIES@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801E8758
 * Callers:
 *     unknown_libname_11 @ 0x1801773BC (unknown_libname_11.c)
 *     ?dtor$0@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA @ 0x1801E8737 (-dtor$0@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTSmartPtr<WCM_INTERFACE_PROPERTIES,CTContainer_PolicyCoTaskMem>::~CTSmartPtr<WCM_INTERFACE_PROPERTIES,CTContainer_PolicyCoTaskMem>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
