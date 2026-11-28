/*
 * XREFs of ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400166FC
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400152F0 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003CB18 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140016850 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 */

LSTATUS __fastcall WlAccessibilitypCreateSATKey(int a1, unsigned int a2, REGSAM a3, HKEY *a4)
{
  LSTATUS result; // eax
  LSTATUS Key; // eax
  LSTATUS v9; // ebx
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-18h] BYREF

  lpSubKey[0] = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a2, (unsigned __int16 **)lpSubKey);
  if ( !result )
  {
    if ( a1 )
      Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0LL, 1u, a3, 0LL, a4, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, a3, a4);
    v9 = Key;
    UHHeapFree(lpSubKey);
    return v9;
  }
  return result;
}
