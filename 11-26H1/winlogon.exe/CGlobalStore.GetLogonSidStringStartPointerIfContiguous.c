/*
 * XREFs of ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callees:
 *     ?GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?roundUpAddress@@YA_K_K@Z
 */

unsigned __int16 *__fastcall CGlobalStore::GetLogonSidStringStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  unsigned __int16 *RandomTextStartPointerIfContiguous; // rax

  RandomTextStartPointerIfContiguous = CGlobalStore::GetRandomTextStartPointerIfContiguous(a1);
  return (unsigned __int16 *)roundUpAddress((unsigned __int64)RandomTextStartPointerIfContiguous + *((unsigned int *)a1 + 21));
}
