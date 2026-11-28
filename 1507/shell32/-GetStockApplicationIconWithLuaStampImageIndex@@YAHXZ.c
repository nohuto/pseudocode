/*
 * XREFs of ?GetStockApplicationIconWithLuaStampImageIndex@@YAHXZ @ 0x18024B248
 * Callers:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18024B108 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180041C90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 GetStockApplicationIconWithLuaStampImageIndex(void)
{
  unsigned int v0; // ebx
  struct _SHSTOCKICONINFO v2; // [rsp+20h] [rbp-238h] BYREF

  v0 = -1;
  memset_0(&v2.hIcon, 0, 0x218uLL);
  v2.cbSize = 544;
  if ( (int)GetShellIconLocation(2u, &v2) >= 0 )
    return (unsigned int)Shell_GetCachedImageIndexW(v2.szPath, v2.iIcon, 0x200u);
  return v0;
}
