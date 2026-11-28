/*
 * XREFs of ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z @ 0x18015F460
 * Callers:
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x180150B80 (-GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180151200 (-GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CActionCenterExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801513A0 (-GetTrustLevel@CActionCenterExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CActionCenterExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801513B0 (-GetTrustLevel@CActionCenterExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1801517F0 (-GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18015AA80 (-GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WBBI@EAAJPEAW4TrustLevel@@@Z @ 0x18015AA90 (-GetTrustLevel@CCachedFileUpdateManager@@WBBI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetTrustLevel(CUpdateFilesResult *this, enum TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0LL;
}
