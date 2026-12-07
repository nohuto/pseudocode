/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ
 *     IsNetpDomainJoinLicensingCheckPresent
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
