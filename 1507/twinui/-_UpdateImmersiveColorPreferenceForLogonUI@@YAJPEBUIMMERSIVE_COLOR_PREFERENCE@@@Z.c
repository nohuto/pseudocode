/*
 * XREFs of ?_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180564A08
 * Callers:
 *     ?SetColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N@Z @ 0x18056493C (-SetColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x18050CE28 (WPP_SF_dd_ea_18050CE28.c)
 *     ?GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180564C04 (-GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _UpdateImmersiveColorPreferenceForLogonUI(const struct IMMERSIVE_COLOR_PREFERENCE *a1)
{
  int SanitizationBroker; // esi
  const struct _GUID *v3; // rdx
  struct IUnknown *v4; // rcx
  char v5; // bl
  __int64 v7; // [rsp+20h] [rbp-10h]
  void *v8; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF

  SanitizationBroker = 0;
  if ( (int)OpenSystemDataRegistryPathForCurrentUser(L"Colors", &hKey) < 0
    || ((v8 = *(void **)a1, SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"StartColor", &v8) < 0)
     || SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"AccentColor", (char *)&v8 + 4) < 0
     || v8 != *(void **)a1
      ? (v5 = 1)
      : (v5 = 0),
        RegCloseKey(hKey),
        v5) )
  {
    SanitizationBroker = GetSanitizationBroker(v4, v3, &v8);
    if ( SanitizationBroker < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 228) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 27),
          0xCu,
          (__int64)&WPP_60ec216ceb8d7c20a1b5b895b6150f59_Traceguids,
          SanitizationBroker);
    }
    else
    {
      SanitizationBroker = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, const wchar_t *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
                             v8,
                             L"Colors",
                             L"StartColor",
                             *(unsigned int *)a1,
                             1);
      if ( SanitizationBroker < 0
        || (SanitizationBroker = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, const wchar_t *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
                                   v8,
                                   L"Colors",
                                   L"AccentColor",
                                   *((unsigned int *)a1 + 1),
                                   1),
            SanitizationBroker < 0) )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 228) & 4) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 27),
            0xBu,
            (__int64)&WPP_60ec216ceb8d7c20a1b5b895b6150f59_Traceguids,
            SanitizationBroker);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 228) & 1) != 0 )
      {
        LODWORD(v7) = *((_DWORD *)a1 + 1);
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 27),
          0xAu,
          &WPP_60ec216ceb8d7c20a1b5b895b6150f59_Traceguids,
          *(_DWORD *)a1,
          v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)SanitizationBroker;
}
