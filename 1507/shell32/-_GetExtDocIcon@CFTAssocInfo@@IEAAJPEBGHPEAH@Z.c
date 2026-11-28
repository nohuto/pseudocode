/*
 * XREFs of ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x18047E1D0
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18047C910 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18047E5FC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFTAssocInfo::_GetExtDocIcon(CFTAssocInfo *this, const unsigned __int16 *a2, int a3, int *a4)
{
  unsigned int v7; // esi
  UINT v8; // r9d
  HICON hIcon; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  psfi.hIcon = 0LL;
  v7 = -2147467259;
  memset_0(&psfi.iIcon, 0, 0x2B0uLL);
  if ( SHGetFileInfoW_0(a2, 0x80u, &psfi, v8, ((a3 != 0) + 256) | 0x10u) )
  {
    hIcon = psfi.hIcon;
    *a4 = psfi.iIcon;
    DestroyIcon(hIcon);
    return 0;
  }
  return v7;
}
