/*
 * XREFs of ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297AC
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"LastFreeNetworkLossTime",
    *((_QWORD *)this + 1));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"LastConnectivityHeartBeatTime",
    *((_QWORD *)this + 3));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"LastConnectivityState",
    *((_DWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"ConnectivityNoNetworkTime",
    *((_DWORD *)this + 9));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"ConnectivityRestrictedNetworkTime",
    *((_DWORD *)this + 10));
}
