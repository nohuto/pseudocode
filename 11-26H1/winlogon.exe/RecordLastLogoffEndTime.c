/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_SD
 *     WPP_SF_SSD
 */

void RecordLastLogoffEndTime(void)
{
  unsigned __int32 LastError; // eax
  CMachine *v1; // rcx
  unsigned __int16 v2; // dx
  const WCHAR *v3; // r9
  LSTATUS v4; // eax
  __int64 v5; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-40h]
  __int64 cbData; // [rsp+28h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  GUID v11; // [rsp+48h] [rbp-18h] BYREF

  hKey = 0LL;
  PerformanceCount.QuadPart = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
  }
  LastError = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                0,
                0x20006u,
                &hKey);
  if ( !LastError )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v4 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(cbData) = v4;
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x40u,
            (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
            (const char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const char *)L"LastLogOffEndTimePerfCounter",
            cbData);
        }
      }
      else
      {
        v11 = 0LL;
        WLGetTSActivityId(&v11);
        if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
        {
          v10 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1400DD778,
            byte_1400CB481,
            &v11,
            v5,
            (__int64)&v10);
        }
      }
      goto LABEL_24;
    }
    LastError = GetLastError();
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_24:
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return;
    }
    v2 = 63;
    v3 = L"LastLogOffEndTimePerfCounter";
LABEL_10:
    LODWORD(phkResult) = LastError;
    WPP_SF_SD(
      *((_QWORD *)v1 + 2),
      v2,
      (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
      (const char *)v3,
      phkResult);
    goto LABEL_24;
  }
  hKey = 0LL;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v2 = 62;
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_10;
  }
}
