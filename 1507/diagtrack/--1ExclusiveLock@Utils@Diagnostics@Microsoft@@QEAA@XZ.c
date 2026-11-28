/*
 * XREFs of ??1ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004CC30
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ClearRules_::_1_::dtor$0 @ 0x1800E2C71 (_Microsoft--Diagnostics--CScenarioManager--ClearRules_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x1800E2FF5 (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$2 @ 0x1800E366A (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x1800E3676 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x1800E3682 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$5 @ 0x1800E368E (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x1800E36DB (_Microsoft--Diagnostics--CScenarioManager--NotifySettingUpdate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::ExclusiveLock::~ExclusiveLock(
        Microsoft::Diagnostics::Utils::ExclusiveLock *this)
{
  __int64 v1; // rdx
  int v2; // ecx

  v1 = *(_QWORD *)this;
  v2 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  if ( v2 )
  {
    *(_DWORD *)(v1 + 12) = v2 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(v1 + 8), 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
}
