/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180164BB0
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18015B9D4 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x180163E34 (IsComCtl32Present.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180164284 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
