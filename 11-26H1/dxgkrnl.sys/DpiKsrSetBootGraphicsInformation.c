/*
 * XREFs of DpiKsrSetBootGraphicsInformation
 * Callers:
 *     DpiFdoHandleSystemPower
 *     DxgkStopAdapters
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS DpiKsrSetBootGraphicsInformation()
{
  _QWORD SystemInformation[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v2; // [rsp+30h] [rbp-20h]

  SystemInformation[1] = xmmword_14016B200;
  SystemInformation[0] = xmmword_14016B210;
  v2 = 0LL;
  if ( HIDWORD(xmmword_14016B200) == 20 )
  {
    DWORD2(v2) = 3;
    LODWORD(v2) = DWORD2(xmmword_14016B200) / 3;
    return ZwSetSystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20uLL);
  }
  if ( HIDWORD(xmmword_14016B200) == 21 || HIDWORD(xmmword_14016B200) == 22 )
  {
    DWORD2(v2) = 4;
    goto LABEL_8;
  }
  if ( (unsigned int)(HIDWORD(xmmword_14016B200) - 32) < 2 )
  {
    DWORD2(v2) = 2;
LABEL_8:
    LODWORD(v2) = DWORD2(xmmword_14016B200) >> 2;
    return ZwSetSystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20uLL);
  }
  DWORD2(v2) = 0;
  return ZwSetSystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20uLL);
}
