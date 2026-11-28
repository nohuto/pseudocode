/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1802B5D59
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1802AFD94 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x1802B5458 (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x1802B5AB0 (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1802B9C70 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
