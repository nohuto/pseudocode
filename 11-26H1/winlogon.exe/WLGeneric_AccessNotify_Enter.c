/*
 * XREFs of ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_AccessNotify_Enter(struct _StateMachineCallContext *a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  int v3; // r9d
  unsigned __int16 v4; // dx
  int started; // eax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Bu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 144LL);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 3u )
    {
      v4 = 61;
LABEL_15:
      WPP_SF_d(v2->Logger, v4, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids, v3);
    }
  }
  else
  {
    started = WlAccessibilityStartShortcutTool(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), v3 == 0);
    if ( started )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v4 = 60;
        v3 = started;
        goto LABEL_15;
      }
    }
  }
}
