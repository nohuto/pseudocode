/*
 * XREFs of ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x180188DF8
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x18018675C (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189780 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189930 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsMachineDomainJoined(SystemSettings::DataModel *this)
{
  bool v1; // bl
  PBYTE Buffer; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Buffer = 0LL;
  if ( !DsRoleGetPrimaryDomainInformation(0LL, DsRolePrimaryDomainInfoBasic, &Buffer) && Buffer )
    v1 = ((*(_DWORD *)Buffer - 1) & 0xFFFFFFFD) == 0;
  DsRoleFreeMemory(Buffer);
  return v1;
}
