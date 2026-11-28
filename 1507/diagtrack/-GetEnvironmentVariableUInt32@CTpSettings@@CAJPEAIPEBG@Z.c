/*
 * XREFs of ?GetEnvironmentVariableUInt32@CTpSettings@@CAJPEAIPEBG@Z @ 0x1800D1514
 * Callers:
 *     ??0CTpLogger@@QEAA@XZ @ 0x1800C8F58 (--0CTpLogger@@QEAA@XZ.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpSettings::GetEnvironmentVariableUInt32(unsigned int *a1, const WCHAR *a2)
{
  signed int EnvironmentVariableW; // eax
  signed int LastError; // ecx
  __int64 result; // rax
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  *a1 = 0;
  EnvironmentVariableW = GetEnvironmentVariableW(a2, Buffer, 0x100u);
  if ( EnvironmentVariableW )
  {
    if ( (unsigned __int64)EnvironmentVariableW < 0x100 )
    {
      *a1 = _wtoi((const wchar_t *)Buffer);
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
  else
  {
    LastError = GetLastError();
    result = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
  }
  return result;
}
