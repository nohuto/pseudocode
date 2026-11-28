/*
 * XREFs of ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1802C2B28
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A7304 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18015069C (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_SS @ 0x1802D169C (WPP_SF_SS.c)
 *     WPP_SF_dS @ 0x1802D191C (WPP_SF_dS_ea_1802D191C.c)
 */

void __fastcall CDBurn_SetMasteredBurn(unsigned int a1, BYTE *lpData, int a3)
{
  __int64 v5; // rax
  HKEY v6; // rdi
  BYTE *lpDataa; // [rsp+20h] [rbp-248h]
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)lpData, a3, a1, (__int64)lpData);
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
  {
    hKey[0] = 0LL;
    if ( (int)CCDBurn::_GetCachedMediaInfoKey(pszDest, hKey, 1) >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&lpData[2 * v5] );
      v6 = hKey[0];
      RegSetValueExW(hKey[0], L"Disc Label", 0, 1u, lpData, 2 * v5 + 2);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          63,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Disc Label",
          (__int64)lpData);
      LODWORD(hKey[0]) = 1;
      RegSetValueExW(v6, L"Mastered", 0, 4u, (const BYTE *)hKey, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(lpDataa) = hKey[0];
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x40u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Mastered",
          lpDataa);
      }
      RegCloseKey(v6);
    }
  }
}
