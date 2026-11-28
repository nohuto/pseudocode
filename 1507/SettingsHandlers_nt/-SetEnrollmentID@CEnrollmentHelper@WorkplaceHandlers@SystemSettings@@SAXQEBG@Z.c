/*
 * XREFs of ?SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x180176984
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180170C00 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801766F8 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentID(const WCHAR *a1)
{
  __int64 v1; // rdx

  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( a1[v1] );
    WindowsCreateString(
      a1,
      v1,
      (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
  }
}
