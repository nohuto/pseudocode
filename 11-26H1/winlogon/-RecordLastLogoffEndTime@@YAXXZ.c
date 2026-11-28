/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x14009333C
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_SSD @ 0x1400311C0 (WPP_SF_SSD.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140039900 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x140065424 (WPP_SF_SD.c)
 */

void RecordLastLogoffEndTime(void)
{
  CMachine *v0; // rcx
  unsigned __int16 v1; // dx
  const WCHAR *v2; // r9
  LSTATUS v3; // eax
  __int64 v4; // r9
  __int64 cbData; // [rsp+28h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  GUID v9; // [rsp+48h] [rbp-18h] BYREF

  hKey = 0LL;
  PerformanceCount.QuadPart = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
  }
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20006u,
          &hKey) )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v3 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v3 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(cbData) = v3;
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
        v9 = 0LL;
        WLGetTSActivityId(&v9);
        if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
        {
          v8 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1400DD778,
            byte_1400CB481,
            &v9,
            v4,
            (__int64)&v8);
        }
      }
      goto LABEL_24;
    }
    GetLastError();
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_24:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v1 = 63;
    v2 = L"LastLogOffEndTimePerfCounter";
LABEL_10:
    WPP_SF_SD(*((_QWORD *)v0 + 2), v1, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, (const char *)v2);
    goto LABEL_24;
  }
  hKey = 0LL;
  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v1 = 62;
    v2 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_10;
  }
}
