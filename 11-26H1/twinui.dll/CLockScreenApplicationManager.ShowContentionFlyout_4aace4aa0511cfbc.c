/*
 * XREFs of ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z
 * Callees:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z
 */

__int64 __fastcall CLockScreenApplicationManager::ShowContentionFlyout(
        CLockScreenApplicationManager *this,
        HWND a2,
        struct tagPOINT a3,
        unsigned __int16 *a4)
{
  struct tagRECT v5; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v5.left = a3.x;
  v5.top = a3.y;
  *(struct tagPOINT *)&v5.right = a3;
  v6 = 0;
  return CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
           (__int64 *)this,
           a2,
           &v5,
           (const enum LSAM_DOCK_LOCATION *)&v6,
           a4,
           2u,
           0xFFFFFFFF);
}
