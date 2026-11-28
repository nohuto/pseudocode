/*
 * XREFs of ?ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z @ 0x1800D1360
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpSettings::ReadSettingString(struct CString *a1, LPCWSTR lpName, const WCHAR *a3, char *a4)
{
  signed int EnvironmentVariableW; // eax
  signed int LastError; // eax
  int String; // ecx
  int v10; // eax
  WCHAR Buffer[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( *(_QWORD *)a1 )
    **(_WORD **)a1 = 0;
  *((_DWORD *)a1 + 3) = 0;
  EnvironmentVariableW = GetEnvironmentVariableW(lpName, Buffer, 0x100u);
  if ( !EnvironmentVariableW )
  {
    LastError = GetLastError();
    String = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      String = LastError;
    goto LABEL_10;
  }
  if ( (unsigned __int64)EnvironmentVariableW < 0x100 )
  {
    v10 = CString::Copy(a1, (char *)Buffer);
    String = 0;
    if ( v10 < 0 )
      String = v10;
LABEL_10:
    if ( String >= 0 )
      return (unsigned int)String;
  }
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
             a3,
             0LL,
             a1,
             0,
             1);
  if ( String < 0 )
  {
    String = UtilRegGetString(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient", a3, 0LL, a1, 0, 1);
    if ( String < 0 )
      return (unsigned int)CString::Copy(a1, a4);
  }
  return (unsigned int)String;
}
