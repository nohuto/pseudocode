/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1801806D4
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator() @ 0x1803B04AC (_lambda_cc1d17c730f795a5333e1d066b2a062c_--operator().c)
 * Callees:
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180180774 (-IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholderFromFindData(struct IShellItem *a1)
{
  char v2; // di
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  struct _WIN32_FIND_DATAW v5; // [rsp+20h] [rbp-268h] BYREF

  v2 = 0;
  memset_0(&v5, 0, sizeof(v5));
  if ( IShellItem_GetCachedFindData(a1, &v5) >= 0 )
  {
    PlaceholderStatesFromFileAttributesAndReparsePointTag = FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                              v5.dwFileAttributes,
                                                              (v5.dwFileAttributes & 0x400) != 0 ? v5.dwReserved0 : 0);
    if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 8) != 0 )
      return (PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) == 0;
  }
  return v2;
}
