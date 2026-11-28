/*
 * XREFs of ?RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ @ 0x18051CDD4
 * Callers:
 *     ?_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z @ 0x1805916E4 (-_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     DeleteFileW_0 @ 0x18013C070 (DeleteFileW_0.c)
 *     ?GetPropertyStoreIDList@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051C754 (-GetPropertyStoreIDList@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CDB0 (-IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CAppTileHelper::RemoveUserPinnedTile(CAppTileHelper *this)
{
  const struct _tagpropertykey *v2; // rdx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( CAppTileHelper::IsUserPinnedTile(this) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)pidl);
    if ( (int)CTileHelperBase::GetPropertyStoreIDList(this, v2, (struct _ITEMIDLIST_ABSOLUTE **)pidl) >= 0
      && SHGetPathFromIDListW(pidl[0], pszPath) )
    {
      DeleteFileW_0(pszPath);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pidl);
  }
  return 0LL;
}
