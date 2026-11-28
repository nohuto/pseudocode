/*
 * XREFs of ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x180539CF4
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x180539D8C (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetRunLevelFromActCtx(char *hActCtx, enum ACTCTX_REQUESTED_RUN_LEVEL *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  v2 = 0;
  *a2 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
  if ( (unsigned __int64)(hActCtx - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v5 = 0LL;
    v6 = 0;
    if ( QueryActCtxW(0x80000000, hActCtx, 0LL, 5u, &v5, 0xCuLL, 0LL) )
    {
      v2 = 1;
      *a2 = SHIDWORD(v5);
    }
  }
  return v2;
}
