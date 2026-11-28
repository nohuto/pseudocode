/*
 * XREFs of SHSimpleItemFromAttributes @ 0x18051B764
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180271A00 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803D09FC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C (-AddPathToFileHashTable@@YAJAEAV-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBG.c)
 *     GetVersionDataFromVersionResource @ 0x18059DD08 (GetVersionDataFromVersionResource.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18052A2B8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(PCWSTR pszPath, DWORD a2, const IID *a3, void **a4)
{
  struct IBindCtx *v8; // rcx
  HRESULT v9; // esi
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset_0(&v12, 0, sizeof(v12));
  v12.dwFileAttributes = a2;
  v9 = _CreateFileSysBindCtx(v8, &v12, &pbc);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
  }
  return (unsigned int)v9;
}
