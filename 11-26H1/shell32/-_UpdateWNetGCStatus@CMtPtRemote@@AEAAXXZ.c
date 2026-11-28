/*
 * XREFs of ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x1805ACA64
 * Callers:
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805ABC40 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x1805AC51C (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMtPtRemote::_UpdateWNetGCStatus(CMtPtRemote *this)
{
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  StringCchCopyW(LocalName, 3uLL, (unsigned __int16 *)this + 26);
  *((_DWORD *)this + 146) = WNetGetConnectionW(LocalName, RemoteName, &nLength);
}
