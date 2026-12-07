/*
 * XREFs of ?CanUserInstallStoreApps@@YA_NXZ
 * Callers:
 *     ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callees:
 *     ?IsUserAnAdmin@UserHelpers@@YA_NPEAUIUser@System@Windows@@@Z
 */

char CanUserInstallStoreApps(void)
{
  char v0; // bl
  struct Windows::System::IUser *v1; // rdx
  UserHelpers *v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  if ( (int)PolicyManager_GetPolicyInt(
              (__int64)L"ApplicationManagement",
              (__int64)L"BlockNonAdminUserInstall",
              (__int64)&v4) < 0
    || !v4
    || UserHelpers::IsUserAnAdmin(v2, v1) )
  {
    return 1;
  }
  return v0;
}
