/*
 * XREFs of ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802983D4
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180047040 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     SHAddIconsToCache @ 0x1800C0914 (SHAddIconsToCache.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetImageIndex(CFSIconOverlayManager *this, const struct FSIconOverlay *a2)
{
  char *v2; // rdi
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  char *v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+40h] [rbp-28h]

  v2 = (char *)a2 + 40;
  result = LookupBackIconIndex((unsigned __int16 *)a2 + 20, *((_DWORD *)a2 + 6), 2u);
  if ( (_DWORD)result == -1 )
  {
    v5 = 0LL;
    memset_0(&v6, 0, 0x28uLL);
    v7 = *((_DWORD *)a2 + 6);
    v6 = v2;
    v8 = 2;
    return SHAddIconsToCache((struct ADDICONSINFO *)&v5);
  }
  return result;
}
