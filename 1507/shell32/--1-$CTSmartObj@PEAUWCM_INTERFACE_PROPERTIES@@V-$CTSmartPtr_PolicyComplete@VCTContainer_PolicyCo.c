/*
 * XREFs of ??1?$CTSmartObj@PEAUWCM_INTERFACE_PROPERTIES@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1801E8794
 * Callers:
 *     unknown_libname_12 @ 0x1801773C8 (unknown_libname_12.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA @ 0x1801E8743 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA.c)
 *     sub_1801E877F @ 0x1801E877F (sub_1801E877F.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<WCM_INTERFACE_PROPERTIES *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<WCM_INTERFACE_PROPERTIES *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
