/*
 * XREFs of ?_GetItemFolderPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400450
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     PathGetPathDisplayNameAlloc @ 0x18024DEC8 (PathGetPathDisplayNameAlloc.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x1803FD86C (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::_GetItemFolderPathDisplayNarrow(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  const unsigned __int16 **v5; // rdi

  result = 0LL;
  v5 = (const unsigned __int16 **)((char *)a1 + 472);
  if ( !*((_QWORD *)a1 + 59) )
  {
    result = CFSFolder::_EnsureItemFolderPathDisplay((unsigned __int16 **)a1);
    if ( (int)result < 0 )
      return result;
    result = PathGetPathDisplayNameAlloc(*((const WCHAR **)a1 + 58), v5);
  }
  if ( (int)result >= 0 )
    return InitPropVariantFromString(*v5, a4);
  return result;
}
