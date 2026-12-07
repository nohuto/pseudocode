/*
 * XREFs of ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callees:
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?roundUpAddress@@YA_K_K@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 */

__int64 __fastcall CGlobalStore::GetSizeSwitchUserLogonInfo(struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = roundUpAddress(0xA8uLL);
  v4 = roundUpAddress(v3 + *((unsigned int *)a1 + 21));
  v5 = roundUpAddress(v4 + *((unsigned int *)a1 + 24));
  v6 = roundUpAddress(v5 + *((unsigned int *)a1 + 28));
  v7 = roundUpAddress(v6 + *((unsigned int *)a1 + 34)) + *((unsigned int *)a1 + 38);
  v11 = 0;
  v8 = ULongLongToULong(v7, &v11);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      271LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\safecast.h",
      (const char *)(unsigned int)v8,
      v9);
  }
  return v11;
}
