/*
 * XREFs of ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnSlideToShutDown(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, __int64 a3)
{
  int started; // eax
  unsigned int v4; // ebx
  CMachine *v5; // rcx

  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"SlideToShutDown.exe", a3, a2);
  v4 = started;
  if ( !started )
  {
    goto LABEL_6;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
  {
    return v4;
  }
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x60u,
      (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
      started);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v5 + 2), 0x61u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v4);
  }
  return v4;
}
