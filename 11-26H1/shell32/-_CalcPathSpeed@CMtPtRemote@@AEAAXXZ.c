/*
 * XREFs of ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x1805ABD90
 * Callers:
 *     ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1805ABC00 (-IsSlow@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMtPtRemote::_CalcPathSpeed(CMtPtRemote *this)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-60h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v4; // [rsp+68h] [rbp-18h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *((_DWORD *)this + 149) = 0;
  v4 = 0;
  *(_OWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  memset(&NetResource, 0, sizeof(NetResource));
  StringCchCopyW(&v4, 3uLL, (unsigned __int16 *)this + 26);
  NetResource.lpLocalName = &v4;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  *((_DWORD *)this + 149) = NetConnectInfoStruct.dwSpeed;
}
