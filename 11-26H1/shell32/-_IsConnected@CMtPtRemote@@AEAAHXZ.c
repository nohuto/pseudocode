/*
 * XREFs of ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x1805AC51C
 * Callers:
 *     ?GetDriveFlags@CMtPtRemote@@UEAAHXZ @ 0x1805AB990 (-GetDriveFlags@CMtPtRemote@@UEAAHXZ.c)
 *     ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z @ 0x1805ABB30 (-GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805ABBC0 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x1805ACA64 (-_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_IsConnected(CMtPtRemote *this)
{
  unsigned int v2; // ebx
  int Connection3W; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v6[6]; // [rsp+34h] [rbp-24h] BYREF

  CMtPtRemote::_UpdateWNetGCStatus(this);
  if ( *((_DWORD *)this + 146) )
    return 0;
  v5 = 4;
  v6[0] = 0;
  StringCchCopyW(v6, 3uLL, (unsigned __int16 *)this + 26);
  v2 = 1;
  Connection3W = WNetGetConnection3W(v6, 0LL, 1LL, (char *)this + 592, &v5);
  *((_DWORD *)this + 147) = Connection3W;
  if ( Connection3W || *((_DWORD *)this + 148) == 1 )
    return 0;
  return v2;
}
