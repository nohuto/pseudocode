/*
 * XREFs of ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180028D7C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CHeartBeat *__fastcall Microsoft::Diagnostics::CHeartBeat::CHeartBeat(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  _QWORD *v2; // rbx

  *(_DWORD *)this = 1800000;
  v2 = (_QWORD *)((char *)this + 104);
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  memset_0((char *)this + 8, 0, 0x60uLL);
  v2[2] = 0LL;
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  *((_DWORD *)this + 34) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 144), 0, 0);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"HeartBeatInterval",
    (unsigned int *)this);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LastHeartBeatTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventDroppedEtw",
    (unsigned int *)this + 4);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventLostEtwSession",
    (unsigned int *)this + 34);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventDroppedConsumer",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventDroppedDecoding",
    (unsigned int *)this + 17);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventDroppedThrottled",
    (unsigned int *)this + 18);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventDroppedDb",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"CriticalEventDroppedDb",
    (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventSubStoreReset",
    (unsigned int *)this + 10);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventSubStoreResetSizeSum",
    (unsigned __int64 *)this + 6);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"CriticalOverflowEntersCounter",
    (unsigned int *)this + 14);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EnteringCriticalOverflowDroppedCounter",
    (unsigned int *)this + 15);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventDroppedUploader",
    (unsigned int *)this + 16);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"InvalidHttpCodes",
    (unsigned int *)this + 19);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LastInvalidHttpCode",
    (unsigned int *)this + 20);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"MaxInUseScenarios",
    (unsigned int *)this + 21);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    (const WCHAR *)&psz.Data4[4],
    (const WCHAR *)L"LastEventSizeOffender",
    (char *)this + 104);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"SettingsHttpAttempts",
    (unsigned int *)this + 22);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"SettingsHttpFailures",
    (unsigned int *)this + 23);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"VortexHttpAttempts",
    (unsigned int *)this + 24);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"EventsUploaded",
    (unsigned int *)this + 25);
  return this;
}
