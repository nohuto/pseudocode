/*
 * XREFs of ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x18021AD30
 * Callers:
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x18021A9A0 (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x18021AA98 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

__int64 __fastcall LoadWcmApi(HINSTANCE *a1)
{
  DWORD LastError; // edi
  HMODULE Library; // rax
  HMODULE v4; // rbx

  LastError = 0;
  Library = LoadLibraryExW(L"wcmapi.dll", 0LL, 0x800u);
  v4 = Library;
  if ( Library )
  {
    qword_180376E08 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))GetProcAddress(
                                                                                                Library,
                                                                                                "WcmQueryProperty");
    if ( !qword_180376E08
      || (qword_180376E10 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))GetProcAddress(v4, "WcmSetParameter")) == 0LL
      || (qword_180376E18 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetProcAddress(v4, "WcmOpenHandle")) == 0LL
      || (qword_180376E20 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(v4, "WcmCloseHandle")) == 0LL
      || (qword_180376E28 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(v4, "WcmFreeMemory")) == 0LL )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids, LastError);
      FreeLibrary(v4);
      v4 = 0LL;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids, LastError);
  }
  *a1 = v4;
  return LastError;
}
