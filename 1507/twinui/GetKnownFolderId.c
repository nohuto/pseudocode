/*
 * XREFs of GetKnownFolderId @ 0x180522AEC
 * Callers:
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1805223A0 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180518118 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     GetKnownFolderIdFromPath @ 0x180522B90 (GetKnownFolderIdFromPath.c)
 */

__int64 __fastcall GetKnownFolderId(__int64 a1, GUID *a2, __int64 a3)
{
  int Related; // esi
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h]

  *a2 = GUID_NULL;
  Related = _GetRelatedItem<IIdentityName>(a1, (__int64)a2, a3);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( Related >= 0 )
    {
      Related = GetKnownFolderIdFromPath(pv, a2);
      CoTaskMemFree_0(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
