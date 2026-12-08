/*
 * XREFs of ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WlAccessibilityOnDisplaySwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, __int64 a3)
{
  int v3; // edi
  int v4; // r9d
  wchar_t *v5; // rdx
  unsigned int started; // ebx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx

  v3 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
  if ( v3 == -3 )
  {
    v4 = a2;
    v5 = L"DisplaySwitch.exe";
  }
  else if ( v3 == -4 )
  {
    v4 = a2;
    v5 = L"DisplaySwitch.exe 0";
  }
  else
  {
    started = 87;
    if ( v3 != -5 )
    {
      goto LABEL_8;
    }
    v4 = a2;
    v5 = (wchar_t *)L"DisplaySwitch.exe 5";
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)v5, a3, v4);
  if ( !started )
  {
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
LABEL_8:
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return started;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0x5Eu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started, v3);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x40000) != 0 && v7->Level >= 4u )
  {
    WPP_SF_d(v7->Logger, 0x5Fu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started);
  }
  return started;
}
