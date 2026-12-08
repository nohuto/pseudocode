/*
 * XREFs of ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilitypCopyConfigurationSettings(HKEY hKey, HKEY a2)
{
  unsigned int v3; // ebx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  HKEY v7; // [rsp+50h] [rbp-18h] BYREF
  HKEY hKeya; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0LL;
  hKeya = 0LL;
  if ( RegOpenKeyExW(a2, L"ATConfig", 0, 0x20019u, &v7) )
  {
    goto LABEL_13;
  }
  v3 = RegCreateKeyExW(hKey, L"ATConfig", 0, 0LL, 1u, 0xF003Fu, 0LL, &hKeya, 0LL);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v5 = 33;
LABEL_7:
      WPP_SF_d(v4->Logger, v5, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v3);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  v3 = WlAccessibilitypCopyRegTreeWithoutACLs(v7, hKeya);
  if ( !v3 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v5 = 34;
    goto LABEL_7;
  }
LABEL_14:
  if ( hKeya )
  {
    RegCloseKey(hKeya);
  }
  if ( v7 )
  {
    RegCloseKey(v7);
  }
  return v3;
}
