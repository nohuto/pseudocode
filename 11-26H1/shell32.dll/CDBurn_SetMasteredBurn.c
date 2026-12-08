/*
 * XREFs of ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     __security_check_cookie
 *     WPP_SF_dS
 *     WPP_SF_Sd
 *     WPP_SF_SS
 */

void __fastcall CDBurn_SetMasteredBurn(unsigned int a1, const wchar_t *lpData, __int64 a3)
{
  __int64 v5; // rax
  HKEY v6; // rdi
  BYTE *lpDataa; // [rsp+20h] [rbp-248h]
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_dS(WPP_GLOBAL_Control->Logger, (__int64)lpData, a3, a1, lpData);
  }
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
  {
    hKey[0] = 0LL;
    if ( (int)CCDBurn::_GetCachedMediaInfoKey(pszDest, hKey, 1) >= 0 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( lpData[v5] );
      v6 = hKey[0];
      RegSetValueExW(hKey[0], L"Disc Label", 0, 1u, (const BYTE *)lpData, 2 * v5 + 2);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_SS(
          WPP_GLOBAL_Control->Logger,
          0x3Fu,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Disc Label",
          lpData);
      }
      LODWORD(hKey[0]) = 1;
      RegSetValueExW(v6, L"Mastered", 0, 4u, (const BYTE *)hKey, 4u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(lpDataa) = hKey[0];
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x40u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Mastered",
          lpDataa);
      }
      RegCloseKey(v6);
    }
  }
}
