/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803609AC
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18036121C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x18001EB50 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18001F18C (IsUserSidAssignedAccessMultiApp.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  char v3; // bl
  BOOL v4; // edi
  unsigned int v5; // r9d
  LPWSTR StringSid[5]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 192) )
    return 0;
  v3 = 1;
  if ( a2 != 1 )
  {
    memset(StringSid, 0, 24);
    v4 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0
      && IsUserSidAssignedAccessMultiApp((unsigned __int16 *)StringSid[0]);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    if ( v4 )
    {
      v7 = 0;
      v3 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                  (const WCHAR *)L"AllowPPITabletModeExit",
                  v5,
                  &v7) >= 0 )
        return v7 != 0;
    }
  }
  return v3;
}
