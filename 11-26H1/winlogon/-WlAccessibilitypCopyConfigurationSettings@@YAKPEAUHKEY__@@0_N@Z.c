/*
 * XREFs of ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14005F9B0
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014640 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z @ 0x14005FB0C (-WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfigurationSettings(HKEY hKey, HKEY a2)
{
  unsigned __int32 v3; // ebx
  bool v4; // r8
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  HKEY v8; // [rsp+50h] [rbp-18h] BYREF
  HKEY hKeya; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  hKeya = 0LL;
  if ( RegOpenKeyExW(a2, L"ATConfig", 0, 0x20019u, &v8) )
    goto LABEL_13;
  v3 = RegCreateKeyExW(hKey, L"ATConfig", 0, 0LL, 1u, 0xF003Fu, 0LL, &hKeya, 0LL);
  if ( v3 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 33;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v3);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  v3 = WlAccessibilitypCopyRegTreeWithoutACLs(v8, hKeya, v4);
  if ( !v3 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 34;
    goto LABEL_7;
  }
LABEL_14:
  if ( hKeya )
    RegCloseKey(hKeya);
  if ( v8 )
    RegCloseKey(v8);
  return v3;
}
