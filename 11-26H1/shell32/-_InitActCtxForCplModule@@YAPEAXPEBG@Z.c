/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1802EE1FC
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 */

HANDLE __fastcall _InitActCtxForCplModule(unsigned __int16 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r10
  __int64 v3; // rdi
  unsigned __int64 v4; // rdi
  ACTCTXW pActCtx; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = -1LL;
  if ( (int)StringCchCopyW(FileName, 0x104uLL, a1) >= 0 )
  {
    v3 = -1LL;
    pActCtx.lpSource = FileName;
    memset(&pActCtx.wProcessorArchitecture, 0, 40);
    *(_QWORD *)&pActCtx.cbSize = 56LL;
    do
      ++v3;
    while ( FileName[v3] );
    if ( (int)StringCchCatW(FileName, v2, L".manifest") >= 0 && GetFileAttributesW(FileName) != -1 )
      v1 = (__int64)CreateActCtxW(&pActCtx);
    v4 = v3;
    if ( v4 >= 260 )
      _report_rangecheckfailure();
    FileName[v4] = 0;
    if ( v1 == -1 )
    {
      pActCtx.dwFlags = 8;
      pActCtx.lpResourceName = (LPCWSTR)123;
      v1 = (__int64)CreateActCtxW(&pActCtx);
      if ( v1 == -1 )
      {
        pActCtx.lpResourceName = (LPCWSTR)124;
        v1 = (__int64)CreateActCtxW(&pActCtx);
        if ( v1 == -1 )
        {
          pActCtx.lpResourceName = (LPCWSTR)2;
          return CreateActCtxW(&pActCtx);
        }
      }
    }
  }
  return (HANDLE)v1;
}
