/*
 * XREFs of ?get_IsApplicable@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075F90
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSetup::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( BYTE5(qword_18037104C) )
    v2 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 0;
  *a2 = v2;
  return 0LL;
}
