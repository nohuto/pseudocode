/*
 * XREFs of ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18001F6AC
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003EAFC (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060AB8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  void **v5; // rax
  struct Microsoft::Diagnostics::ISettingReceiver **i; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v5 = (void **)*((_QWORD *)this + 5);
  for ( i = (struct Microsoft::Diagnostics::ISettingReceiver **)*v5;
        i != (struct Microsoft::Diagnostics::ISettingReceiver **)v5 && i[2] != a2;
        i = (struct Microsoft::Diagnostics::ISettingReceiver **)*i )
  {
    ;
  }
  if ( i != (struct Microsoft::Diagnostics::ISettingReceiver **)v5 )
  {
    *(_QWORD *)i[1] = *i;
    *((_QWORD *)*i + 1) = i[1];
    operator delete(i);
    --*((_QWORD *)this + 6);
  }
  LeaveCriticalSection(v2);
}
