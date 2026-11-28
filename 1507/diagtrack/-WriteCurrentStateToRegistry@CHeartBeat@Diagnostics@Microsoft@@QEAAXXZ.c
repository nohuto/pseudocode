/*
 * XREFs of ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FF0
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800291A8 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"LastHeartBeatTime",
    *((_QWORD *)this + 1));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventDroppedEtw",
    *((_DWORD *)this + 4));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventLostEtwSession",
    *((_DWORD *)this + 34));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventDroppedConsumer",
    *((_QWORD *)this + 3));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventDroppedDecoding",
    *((_DWORD *)this + 17));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventDroppedThrottled",
    *((_DWORD *)this + 18));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventDroppedDb",
    *((_DWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"CriticalEventDroppedDb",
    *((_DWORD *)this + 9));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventSubStoreReset",
    *((_DWORD *)this + 10));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventSubStoreResetSizeSum",
    *((_QWORD *)this + 6));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"CriticalOverflowEntersCounter",
    *((_DWORD *)this + 14));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EnteringCriticalOverflowDroppedCounter",
    *((_DWORD *)this + 15));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventDroppedUploader",
    *((_DWORD *)this + 16));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"InvalidHttpCodes",
    *((_DWORD *)this + 19));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"LastInvalidHttpCode",
    *((_DWORD *)this + 20));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"MaxInUseScenarios",
    *((_DWORD *)this + 21));
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    (__int64)&psz.Data4[4],
    (const WCHAR *)L"LastEventSizeOffender",
    (const BYTE *)this + 104);
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"SettingsHttpAttempts",
    *((_DWORD *)this + 22));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"SettingsHttpFailures",
    *((_DWORD *)this + 23));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"VortexHttpAttempts",
    *((_DWORD *)this + 24));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"EventsUploaded",
    *((_DWORD *)this + 25));
}
