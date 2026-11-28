/*
 * XREFs of ?get_IsApplicable@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075F30
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingErrorLink::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingErrorLink *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 6
    || (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 5 )
  {
    *a2 = 1;
  }
  return 0LL;
}
