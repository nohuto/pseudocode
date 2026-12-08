/*
 * XREFs of ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilitypCopyConfiguration(HKEY hKey, HKEY a2, LPCWSTR lpValueName)
{
  void *lpData; // rdi
  unsigned __int32 v7; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  void *v12; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  cbData = 0;
  Type = 0;
  v7 = RegQueryValueExW(a2, lpValueName, 0LL, 0LL, 0LL, &cbData);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v9 = 15;
LABEL_6:
      WPP_SF_d(v8->Logger, v9, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v7);
    }
  }
  else
  {
    lpData = WLAlloc(cbData);
    v12 = lpData;
    if ( lpData )
    {
      v7 = RegQueryValueExW(a2, lpValueName, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v7 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v9 = 16;
          goto LABEL_6;
        }
      }
      else
      {
        v7 = RegSetValueExW(hKey, lpValueName, 0, Type, (const BYTE *)lpData, cbData);
        if ( v7 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v9 = 17;
            goto LABEL_6;
          }
        }
        else
        {
          v7 = 0;
        }
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( lpData )
  {
    UHHeapFree(&v12);
  }
  return v7;
}
