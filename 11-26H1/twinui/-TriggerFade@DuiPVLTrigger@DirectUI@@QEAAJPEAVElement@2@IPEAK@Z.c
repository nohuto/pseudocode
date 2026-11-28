/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1802E6418
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1802E6F00 (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1802EAD14 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1803B5E38 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B77A8 (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803B8688 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18014FBE8 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerFade(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, _QWORD, unsigned int *))(*(_QWORD *)*this
                                                                                                 + 64LL))(
             *this,
             a2,
             a3,
             a4);
  return result;
}
