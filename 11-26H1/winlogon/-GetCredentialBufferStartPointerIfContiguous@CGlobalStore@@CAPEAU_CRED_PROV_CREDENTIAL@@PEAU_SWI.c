/*
 * XREFs of ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063E94
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140063464 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063714 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063E78 (-GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOG.c)
 * Callees:
 *     ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063EBC (-GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@.c)
 */

struct _CRED_PROV_CREDENTIAL *__fastcall CGlobalStore::GetCredentialBufferStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  unsigned __int16 *CredentialContextStartPointerIfContiguous; // rax

  CredentialContextStartPointerIfContiguous = CGlobalStore::GetCredentialContextStartPointerIfContiguous(a1);
  return (struct _CRED_PROV_CREDENTIAL *)roundUpAddress(
                                           (unsigned __int64)CredentialContextStartPointerIfContiguous
                                         + *((unsigned int *)a1 + 34));
}
