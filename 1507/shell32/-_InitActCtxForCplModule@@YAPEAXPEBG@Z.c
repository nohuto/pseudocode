/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x18021F820
 * Callers:
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x18021F668 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 */

HANDLE __fastcall _InitActCtxForCplModule(char *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned __int64 v3; // rdi
  ACTCTXW pActCtx; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR FileName[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = -1LL;
  if ( (int)StringCchCopyW((char *)FileName, 260LL, a1) >= 0 )
  {
    *(_QWORD *)&pActCtx.cbSize = 56LL;
    pActCtx.lpSource = FileName;
    v2 = -1LL;
    do
      ++v2;
    while ( FileName[v2] );
    if ( (int)StringCchCatW(FileName, 260LL, (char *)L".manifest") >= 0 && GetFileAttributesW(FileName) != -1 )
      v1 = (__int64)CreateActCtxW(&pActCtx);
    v3 = v2;
    if ( v3 >= 260 )
      _report_rangecheckfailure();
    FileName[v3] = 0;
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
