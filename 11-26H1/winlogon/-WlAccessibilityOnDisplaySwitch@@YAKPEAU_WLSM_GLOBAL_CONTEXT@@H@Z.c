/*
 * XREFs of ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005DB70
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E5C0 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140016CD0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

__int64 __fastcall WlAccessibilityOnDisplaySwitch(CSession **a1, int a2, __int64 a3)
{
  int v3; // edi
  int v4; // r9d
  const unsigned __int16 *v5; // rdx
  unsigned int started; // ebx
  CMachine *v7; // rcx

  v3 = *((_DWORD *)*a1 + 44);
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
      goto LABEL_8;
    v4 = a2;
    v5 = L"DisplaySwitch.exe 5";
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, v5, a3, v4);
  if ( !started )
  {
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
LABEL_8:
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    return started;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Eu,
      (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
      started);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v7 + 2), 0x5Fu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, started);
  return started;
}
