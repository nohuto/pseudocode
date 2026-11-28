/*
 * XREFs of ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18058A900
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18058A64C (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncInte.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800650DC (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncIntegrationManager::RuntimeClassInitialize(
        CSyncIntegrationManager *this,
        __int64 a2,
        __int64 a3)
{
  int ProvidersFromRegistry; // edi
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_SyncIntegration_Manager_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  ProvidersFromRegistry = -2147467259;
  if ( *((_QWORD *)this + 22) )
  {
    ProvidersFromRegistry = CSyncIntegrationManager::_LoadProvidersFromRegistry(this, a2, a3);
    if ( ProvidersFromRegistry >= 0 )
    {
      v8 = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
             L"TestCacheTimeout",
             &v8) >= 0 )
        *((_QWORD *)this + 16) = v8;
      v7 = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
             L"TestCacheMaxEntries",
             &v7) >= 0 )
      {
        v5 = 128LL;
        if ( v7 < 0x80 )
          v5 = v7;
        *((_QWORD *)this + 17) = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_SyncIntegration_Manager_Initialize_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return (unsigned int)ProvidersFromRegistry;
}
