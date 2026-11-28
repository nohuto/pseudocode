/*
 * XREFs of ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x140065030
 * Callers:
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400645CC (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     GetConnectedAccountUserInfo @ 0x14009C450 (GetConnectedAccountUserInfo.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400A5188 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToULong(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = a1;
  if ( a1 > 0xFFFFFFFF )
    v2 = -1;
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
