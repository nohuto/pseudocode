/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     GetSidStringFromToken
 *     IsUserSidAssignedAccessMultiApp
 */

bool __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  bool v3; // bl
  BOOL v4; // edi
  unsigned int v5; // r9d
  HSTRING_HEADER StringSid; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 192) )
  {
    return 0;
  }
  v3 = 1;
  if ( a2 != 1 )
  {
    memset(&StringSid, 0, sizeof(StringSid));
    v4 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)&StringSid) >= 0
      && IsUserSidAssignedAccessMultiApp((unsigned __int16 *)StringSid.Reserved.Reserved1);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
    if ( v4 )
    {
      v7 = 0;
      v3 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                  L"AllowPPITabletModeExit",
                  v5,
                  &v7) >= 0 )
      {
        return v7 != 0;
      }
    }
  }
  return v3;
}
