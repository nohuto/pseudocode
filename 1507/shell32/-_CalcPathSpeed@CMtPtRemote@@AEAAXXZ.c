/*
 * XREFs of ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x180440284
 * Callers:
 *     ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x180440090 (-IsSlow@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CMtPtRemote::_CalcPathSpeed(CMtPtRemote *this)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-60h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v4; // [rsp+68h] [rbp-18h] BYREF

  *((_DWORD *)this + 149) = 0;
  *(_QWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  *(_QWORD *)&NetConnectInfoStruct.dwDelay = 0LL;
  NetResource.dwScope = 0;
  memset_0(&NetResource.dwType, 0, 0x2CuLL);
  NetConnectInfoStruct.cbStructure = 20;
  v4 = 0;
  StringCchCopyW((char *)&v4, 3LL, (char *)this + 52);
  NetResource.lpLocalName = &v4;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  *((_DWORD *)this + 149) = NetConnectInfoStruct.dwSpeed;
}
