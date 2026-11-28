/*
 * XREFs of ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18001F604
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180029830 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x1800274A8 (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  char *v8; // [rsp+28h] [rbp-20h]
  struct Microsoft::Diagnostics::ISettingReceiver *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 136);
  v8 = (char *)this + 136;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v4 = *((_QWORD *)this + 5);
  v6 = std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
         v5,
         v4,
         *(_QWORD *)(v4 + 8),
         &v9,
         -2LL,
         v8,
         1);
  v7 = *((_QWORD *)this + 6);
  if ( v7 == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)this + 6) = v7 + 1;
  *(_QWORD *)(v4 + 8) = v6;
  **(_QWORD **)(v6 + 8) = v6;
  LeaveCriticalSection(v3);
}
