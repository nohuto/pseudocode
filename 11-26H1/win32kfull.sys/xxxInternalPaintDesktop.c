/*
 * XREFs of xxxInternalPaintDesktop
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserPaintDesktop
 *     xxxDWP_EraseBkgnd
 *     xxxRealizeDesktop
 * Callees:
 *     __security_check_cookie
 *     GreOffsetClipRgn
 */

__int64 __fastcall xxxInternalPaintDesktop(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 )
  {
    v10 = 0LL;
    v15 = 0LL;
    if ( (unsigned int)GreGetDCOrgEx(a2, (__int64)&v10, (__int64)&v15) )
    {
      v13 = DWORD2(v15) - v15;
      v14 = HIDWORD(v15) - DWORD1(v15);
      v12 = 0LL;
      GreLockVisRgn();
      GreSetDCOrg(a2, (unsigned int)v12, HIDWORD(v12), (__int64)&v12);
      GreOffsetClipRgn(a2, v15, SDWORD1(v15));
      GreUnlockVisRgn(v6);
      v11[0] = a1;
      v11[1] = a2;
      LODWORD(v9) = 1;
      v3 = xxxEnumDisplayMonitors(a2, 0LL, (__int64)&xxxDesktopPaintCallback, (__int64)v11, v9);
      GreLockVisRgn();
      GreOffsetClipRgn(a2, -(int)v15, -DWORD1(v15));
      GreSetDCOrg(a2, (unsigned int)v15, DWORD1(v15), (__int64)&v15);
      GreUnlockVisRgn(v7);
    }
  }
  return v3;
}
