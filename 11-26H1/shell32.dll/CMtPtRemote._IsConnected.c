/*
 * XREFs of ?_IsConnected@CMtPtRemote@@AEAAHXZ
 * Callers:
 *     ?GetDriveFlags@CMtPtRemote@@UEAAHXZ
 *     ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ
 * Callees:
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMtPtRemote::_IsConnected(CMtPtRemote *this)
{
  unsigned int v2; // ebx
  int Connection3W; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v6[6]; // [rsp+34h] [rbp-24h] BYREF

  CMtPtRemote::_UpdateWNetGCStatus(this);
  if ( *((_DWORD *)this + 146) )
  {
    return 0;
  }
  v5 = 4;
  v6[0] = 0;
  StringCchCopyW(v6, 3uLL, (unsigned __int16 *)this + 26);
  v2 = 1;
  Connection3W = WNetGetConnection3W((__int64)v6, 0LL, 1LL, (__int64)this + 592, (__int64)&v5);
  *((_DWORD *)this + 147) = Connection3W;
  if ( Connection3W || *((_DWORD *)this + 148) == 1 )
  {
    return 0;
  }
  return v2;
}
