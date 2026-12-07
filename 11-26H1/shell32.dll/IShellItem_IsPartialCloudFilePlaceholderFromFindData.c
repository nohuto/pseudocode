/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator()
 * Callees:
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholderFromFindData(struct IShellItem *a1)
{
  char v2; // di
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  struct _WIN32_FIND_DATAW v5; // [rsp+20h] [rbp-268h] BYREF

  v2 = 0;
  memset_0(&v5, 0, sizeof(v5));
  if ( (int)IShellItem_GetCachedFindData(a1, &v5) >= 0 )
  {
    PlaceholderStatesFromFileAttributesAndReparsePointTag = FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                              v5.dwFileAttributes,
                                                              (v5.dwFileAttributes & 0x400) != 0 ? v5.dwReserved0 : 0);
    if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 8) != 0 )
    {
      return (PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) == 0;
    }
  }
  return v2;
}
