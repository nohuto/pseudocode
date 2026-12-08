/*
 * XREFs of ?EasEngineLogFunction@@YAXKPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S
 */

void __fastcall EasEngineLogFunction(int a1, const char *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx

  switch ( a1 )
  {
    case 1:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v4 = 63;
LABEL_20:
        WPP_SF_S(v3->Logger, v4, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, a2);
      }
      break;
    case 2:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v4 = 64;
        goto LABEL_20;
      }
      break;
    case 4:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v4 = 65;
        goto LABEL_20;
      }
      break;
    default:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v4 = 66;
        goto LABEL_20;
      }
      break;
  }
}
