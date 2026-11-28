/*
 * XREFs of ??0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z @ 0x18004CC58
 * Callers:
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F200 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0AEBVCProperty@23@_N@Z @ 0x180047BC0 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string@GU-$char_traits@G@.c)
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180048110 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18000B4EC (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

Microsoft::Diagnostics::Utils::ExclusiveLock *__fastcall Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
        Microsoft::Diagnostics::Utils::ExclusiveLock *this,
        struct Microsoft::Diagnostics::Utils::RwMutex *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = a2;
  _m_prefetchw((char *)a2 + 8);
  v4 = *((_DWORD *)a2 + 2);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 2, v4, v4);
  }
  while ( v5 != v4 );
  if ( v4 == GetCurrentThreadId() )
  {
    v6 = *((_DWORD *)a2 + 3);
    if ( v6 == -1 )
      Microsoft::Diagnostics::Utils::FailFast(0xC000001E, (ULONG_PTR)a2, retaddr);
    else
      *((_DWORD *)a2 + 3) = v6 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)a2);
    _InterlockedExchange((volatile __int32 *)a2 + 2, GetCurrentThreadId());
  }
  return this;
}
