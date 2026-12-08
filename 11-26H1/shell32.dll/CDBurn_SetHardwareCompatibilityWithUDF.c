/*
 * XREFs of ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     __security_check_cookie
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

void __fastcall CDBurn_SetHardwareCompatibilityWithUDF(__int64 a1, int a2)
{
  bool v3; // zf
  HKEY v4; // rbx
  BYTE *lpData; // [rsp+20h] [rbp-248h]
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-230h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
  {
    hKey = 0LL;
    if ( (int)CCDBurn::_GetCachedDriveInfoKey(pszDest, &hKey, 1) >= 0 )
    {
      v3 = a2 == 0;
      v4 = hKey;
      if ( v3 )
      {
        *(_DWORD *)Data = 1;
        RegSetValueExW(hKey, L"UdfIncompatible", 0, 4u, Data, 4u);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          LODWORD(lpData) = *(_DWORD *)Data;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0x42u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"UdfIncompatible",
            lpData);
        }
      }
      else
      {
        RegDeleteValueW(hKey, L"UdfIncompatible");
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0x41u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"UdfIncompatible");
        }
      }
      RegCloseKey(v4);
    }
  }
}
