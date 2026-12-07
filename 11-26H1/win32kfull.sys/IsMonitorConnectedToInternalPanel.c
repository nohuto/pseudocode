/*
 * XREFs of ?IsMonitorConnectedToInternalPanel@@YAHPEAUtagMONITOR@@@Z
 * Callers:
 *     NtUserSetActiveProcessForMonitor
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsMonitorConnectedToInternalPanel(struct tagMONITOR *a1)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-DCh] BYREF
  _DWORD v6[2]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+40h] [rbp-C0h]
  __int64 v9; // [rsp+44h] [rbp-BCh]

  v2 = 1;
  if ( (int)DrvQueryDisplayConfig(3221225474LL, (__int64)&v4, (__int64)v7, 0LL, 1LL, 0LL) < 0
    || !v4
    || !(unsigned int)DrvGetWDDMAdapterInfo(*((_QWORD *)a1 + 10), 0LL, (__int64)v6, (__int64)&v5) )
  {
    return 0LL;
  }
  if ( v6[0] != v8 || __PAIR64__(v5, v6[1]) != v9 )
  {
    return 0;
  }
  return v2;
}
