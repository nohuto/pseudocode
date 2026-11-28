/*
 * XREFs of ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x180589DD8
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801040E8 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWallpaperCollection::s_CreateInstance(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return 2147942414LL;
  *(_DWORD *)v4 = 1;
  v4[2] = 0LL;
  *((_DWORD *)v4 + 6) = 0;
  v4[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *a2 = v4;
  return 0LL;
}
