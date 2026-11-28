/*
 * XREFs of ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14004F064
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004EFD0 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x140064F78 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006ACF0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 */

void __fastcall CGlobalStore::FreeWebDialogUri(CGlobalStore *this)
{
  void **v1; // rbx
  const char *v2; // r9

  v1 = (void **)((char *)this + 168);
  v2 = (const char *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        v2);
    }
    UHHeapFree(v1);
    *v1 = 0LL;
  }
}
