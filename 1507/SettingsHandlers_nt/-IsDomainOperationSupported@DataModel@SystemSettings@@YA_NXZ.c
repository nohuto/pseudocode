/*
 * XREFs of ?IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ @ 0x180188D58
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x18018675C (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189780 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189930 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsDomainOperationSupported(SystemSettings::DataModel *this)
{
  char v1; // bl
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue) >= 0 )
    return pdwValue != 0;
  return v1;
}
