/*
 * XREFs of SHPlaySound @ 0x180541AAC
 * Callers:
 *     BBPurgeAll @ 0x1802A4750 (BBPurgeAll.c)
 *     ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x180425180 (-PlaySoundW@CUserNotification@@UEAAJPEBG@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055F500 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180565E54 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x18056B3B0 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHPlaySound(LPCWSTR pszSound)
{
  int v2; // esi
  int v3; // ebp
  int v4; // edi
  const wchar_t *v5; // r9
  int v6; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-478h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-468h] BYREF
  _WORD pvData[264]; // [rsp+250h] [rbp-258h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 1;
  while ( 1 )
  {
    v5 = L".Default";
    if ( !v2 )
      v5 = L"Explorer";
    v6 = StringCchPrintfW(pszSubKey, 0x104uLL, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v5, pszSound);
    if ( v6 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
        break;
    }
    if ( !v6 )
      return (unsigned int)v6;
LABEL_11:
    if ( v3 )
      return (unsigned int)v6;
    v3 = 1;
    v4 = v2;
    v2 ^= 1u;
  }
  if ( !PlaySoundW(pszSound, 0LL, (v4 << 22) | 0x292013) )
  {
    v6 = 1;
    goto LABEL_11;
  }
  return 0;
}
