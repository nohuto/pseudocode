/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409B70
 * Callers:
 *     <none>
 * Callees:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1802AFD94 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1804090C8 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // eax

  v3 = IsNetpDomainJoinLicensingCheckPresent()
    && !(unsigned int)NetpDomainJoinLicensingCheck()
    && !IsOS_OS_DOMAINMEMBER();
  *a2 = v3;
  return 0LL;
}
