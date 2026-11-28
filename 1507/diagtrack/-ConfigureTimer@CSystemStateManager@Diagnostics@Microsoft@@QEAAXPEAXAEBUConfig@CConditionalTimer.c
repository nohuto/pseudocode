/*
 * XREFs of ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180029D34
 * Callers:
 *     ?RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180048204 (-RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x180060DB0 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x18002A1BC (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2,
        const struct Microsoft::Diagnostics::CConditionalTimer::Config *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  struct Microsoft::Diagnostics::CConditionalTimer *Timer; // rax

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  Timer = Microsoft::Diagnostics::CSystemStateManager::GetTimer(this, a2);
  *(_OWORD *)((char *)Timer + 40) = *(_OWORD *)a3;
  *((_QWORD *)Timer + 7) = *((_QWORD *)a3 + 2);
  LeaveCriticalSection(v6);
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
}
