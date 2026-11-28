/*
 * XREFs of ?ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z @ 0x1800D147C
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?GetEnvironmentVariableBool@CTpSettings@@CAJPEAHPEBG@Z @ 0x1800D15A8 (-GetEnvironmentVariableBool@CTpSettings@@CAJPEAHPEBG@Z.c)
 */

int __fastcall CTpSettings::ReadSettingBool(int *a1, const unsigned __int16 *a2, const WCHAR *a3, unsigned int a4)
{
  int result; // eax
  int DWORD; // eax
  bool v9; // zf
  int v10; // eax
  DWORD v11; // [rsp+28h] [rbp-20h]
  DWORD v12; // [rsp+28h] [rbp-20h]
  int v13[6]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0;
  result = CTpSettings::GetEnvironmentVariableBool(a1, a2);
  if ( result < 0 )
  {
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
              a3,
              a4,
              v13,
              v11);
    v9 = v13[0] == 0;
    *a1 = DWORD;
    if ( !v9 )
    {
      v10 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient", a3, a4, v13, v12);
      v9 = v13[0] == 0;
      *a1 = v10;
      if ( !v9 )
        *a1 = a4;
    }
    return 0;
  }
  return result;
}
