/*
 * XREFs of ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804B7CD0
 * Callers:
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x1804B9060 (-InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18012FB94 (CreateBitmapFromIcon.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

int __fastcall GetBitmapForCachedStockIcon(enum SHSTOCKICONID a1, struct tagSIZE *a2, HBITMAP *a3)
{
  int result; // eax
  unsigned int CachedImageIndexW; // eax
  __int64 v7; // r8
  struct _SHSTOCKICONINFO v8; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  memset_0(&v8.cbSize + 1, 0, 0x21CuLL);
  v8.cbSize = 544;
  result = GetShellIconLocation(SIID_DOCNOASSOC, &v8);
  if ( result >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(v8.szPath, v8.iIcon, 0);
    if ( CachedImageIndexW == -1 )
      return -2147467259;
    else
      return CreateBitmapFromIcon(0LL, CachedImageIndexW, v7, (LONG *)a2, a3);
  }
  return result;
}
