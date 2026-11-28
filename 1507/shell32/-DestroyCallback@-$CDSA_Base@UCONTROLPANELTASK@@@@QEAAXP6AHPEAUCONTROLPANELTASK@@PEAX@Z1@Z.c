/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x18008BE30
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18008BC70 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18008BD20 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x1801077E8 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18010C5F8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x18051C1F0 (--1CBaseCategorizer@@MEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
        struct _DSA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DSA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
