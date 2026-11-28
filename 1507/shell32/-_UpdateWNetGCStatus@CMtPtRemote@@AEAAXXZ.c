/*
 * XREFs of ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x180440EE0
 * Callers:
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180440110 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x180440A5C (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CMtPtRemote::_UpdateWNetGCStatus(CMtPtRemote *this)
{
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  StringCchCopyW((char *)LocalName, 3LL, (char *)this + 52);
  *((_DWORD *)this + 146) = WNetGetConnectionW(LocalName, RemoteName, &nLength);
}
