/*
 * XREFs of SHRegGetGUID @ 0x18053BAA0
 * Callers:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x18043F950 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1804440D0 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180477C68 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

LSTATUS __fastcall SHRegGetGUID(HKEY a1, const WCHAR *a2, const WCHAR *a3, CLSID *a4)
{
  LSTATUS result; // eax
  OLECHAR sz; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v10[78]; // [rsp+32h] [rbp-86h] BYREF

  sz = 0;
  memset_0(v10, 0, 0x4CuLL);
  result = SHRegGetStringExW(a1, a2, a3, 2u, &sz, 0x27u);
  if ( result >= 0 )
    return CLSIDFromString(&sz, a4);
  return result;
}
