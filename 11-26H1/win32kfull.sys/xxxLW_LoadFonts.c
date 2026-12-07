/*
 * XREFs of xxxLW_LoadFonts
 * Callers:
 *     NtUserLW_LoadFonts
 *     UserOnGreTextReady
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     ClientLoadLocalT1Fonts
 *     CloseFNTCache
 *     xxxAddFontResourceW
 */

__int64 __fastcall xxxLW_LoadFonts(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // edi
  int v10; // edx
  int v11; // ecx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int Count; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r9
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r9
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  LARGE_INTEGER Interval; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  UserSessionSwitchLeaveCrit(a1, a2);
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v4, v3) >= 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( v2 )
    {
      Interval.QuadPart = 0LL;
      v9 = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 67208) )
      {
LABEL_10:
        xxxbEnumerateRegistryFonts(1025, 0x38u, v12, v13);
        xxxbEnumerateRegistryFonts(2, 0x38u, v22, v23);
        xxxbEnumerateRegistryFonts(2, 6u, v24, v25);
      }
      else
      {
        while ( !*(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 69972)
             || (unsigned int)IsUtilitySession()
             || v9 < 0x960 )
        {
          Count = AtomicExecutionCheck::GetCount(v15, v14);
          if ( Count )
          {
            KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
          }
          UserSessionSwitchLeaveCrit(v18, v17);
          Interval.QuadPart = -2500000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          EnterCrit(1LL, 0LL);
          ++v9;
          if ( *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 67208) )
          {
            goto LABEL_10;
          }
        }
      }
      *(_DWORD *)(W32GetUserGdiSessionState(v15) + 24) = 1;
    }
    else
    {
      xxxAddFontResourceW(L"marlett.ttf", 1, 0LL);
      if ( (unsigned int)xxxLoadPermanentFonts(v27, v26, v28)
        && *(_DWORD *)(W32GetUserSessionState(v30, v29, v31) + 67208)
        && !*(_DWORD *)(W32GetUserSessionState(v33, v32, v34) + 67212) )
      {
        ClientLoadLocalT1Fonts(v36, v35);
        *(_DWORD *)(W32GetUserSessionState(v38, v37, v39) + 67212) = 1;
        CloseFNTCache(v41, v40);
      }
    }
    return 1LL;
  }
  else
  {
    EnterCrit(1LL, 0LL);
    return 0LL;
  }
}
