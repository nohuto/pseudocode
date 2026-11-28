/*
 * XREFs of ?get_IsApplicable@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?_Initialize@CInternetSharingError@DataModel@SystemSettings@@AEAAXXZ @ 0x180075564 (-_Initialize@CInternetSharingError@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingError::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingError *this,
        bool *a2)
{
  SystemSettings::DataModel::CInternetSharingError::_Initialize((SystemSettings::DataModel::CInternetSharingError *)((char *)this - 32));
  *a2 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) != 0;
  return 0LL;
}
