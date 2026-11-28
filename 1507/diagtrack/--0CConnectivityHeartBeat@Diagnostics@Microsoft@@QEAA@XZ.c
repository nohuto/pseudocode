/*
 * XREFs of ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800296B8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 */

Microsoft::Diagnostics::CConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LastFreeNetworkLossTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LastConnectivityHeartBeatTime",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LastConnectivityState",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"ConnectivityNoNetworkTime",
    (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"ConnectivityRestrictedNetworkTime",
    (unsigned int *)this + 10);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
    L"ConnectivityHeartBeatInterval",
    (unsigned __int64 *)this);
  *((_FILETIME *)this + 2) = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  return this;
}
