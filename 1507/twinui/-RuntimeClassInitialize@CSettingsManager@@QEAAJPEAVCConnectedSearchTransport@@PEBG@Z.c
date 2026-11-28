/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x180229F38
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x18020594C (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x18022A818 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x18022A910 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x18022AA70 (-_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  bool v8; // zf
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  int v12; // eax
  CSettingsManager *v13; // rcx
  unsigned __int8 v14; // di
  int v15; // eax
  unsigned __int8 v16; // si
  int v18; // [rsp+60h] [rbp+30h] BYREF
  int v19; // [rsp+78h] [rbp+48h] BYREF

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 2, (__int64)a2);
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchUseWeb",
              v5,
              &v18) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchUseWeb",
                v6,
                &v18) < 0 )
      goto LABEL_5;
  }
  else
  {
    *((_BYTE *)this + 101) = 0;
  }
  *((_BYTE *)this + 88) = v18 != 0;
LABEL_5:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnection",
              v6,
              &v18) >= 0 )
  {
    v8 = v18 == 0;
    *((_BYTE *)this + 102) = 0;
    *((_BYTE *)this + 89) = !v8;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
              v7,
              &v18) >= 0 )
  {
    v8 = v18 == 0;
    *((_BYTE *)this + 103) = 0;
    *((_BYTE *)this + 90) = !v8;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchLocationAwareness",
              v9,
              &v18) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchLocationAwareness",
                v10,
                &v18) < 0 )
      goto LABEL_13;
  }
  else
  {
    *((_BYTE *)this + 104) = 0;
  }
  *((_BYTE *)this + 91) = v18 != 0;
LABEL_13:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchShareHistory",
              v10,
              &v18) >= 0 )
  {
    v8 = v18 == 0;
    *((_BYTE *)this + 105) = 0;
    *((_BYTE *)this + 92) = !v8;
  }
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         &v19) < 0 )
  {
    CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(this, a3);
  }
  else
  {
    *((_DWORD *)this + 24) = v19;
    *((_BYTE *)this + 106) = 0;
  }
  if ( SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         (const WCHAR *)L"DisableLocation",
         (char *)this + 108) >= 0
    && !*((_DWORD *)this + 27) )
  {
    SHRegGetDWORDW(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      (const WCHAR *)L"DisableLocation",
      (char *)this + 108);
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchAnonymousMode",
              v11,
              &v18) >= 0 )
    *((_BYTE *)this + 100) = v18 != 0;
  v12 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
  if ( v12 < 0 )
  {
    v14 = *((_BYTE *)this + 88);
    if ( v14 )
      goto LABEL_29;
  }
  else
  {
    if ( v12 )
    {
      v14 = 1;
      goto LABEL_29;
    }
    v14 = 0;
  }
  CSettingsManager::_DeleteSettingsCharmStrings(v13);
LABEL_29:
  v15 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  v16 = v15 != 0;
  if ( v15 < 0 )
    v16 = *((_BYTE *)this + 89);
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    WinSqmSetDWORD(0LL, 11739LL, v14);
    WinSqmSetDWORD(0LL, 12409LL, v16);
  }
  return CSettingsManager::_InitializeFamilySafety(this);
}
