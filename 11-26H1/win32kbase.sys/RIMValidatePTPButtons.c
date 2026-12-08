/*
 * XREFs of RIMValidatePTPButtons
 * Callers:
 *     RIMGetDeviceButtons
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMValidatePTPButtons(_HIDP_BUTTON_CAPS *a1, __int64 DesignatorMin)
{
  int v2; // eax
  int v3; // r8d
  int v4; // r9d
  int v5; // edi
  unsigned int v6; // esi
  _HIDP_BUTTON_CAPS::$74FBD8C6DF066E08B9D3013582F27D52 *p_Range; // rcx
  __int64 v8; // rbx
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = -1073741668;
  if ( !(_DWORD)DesignatorMin )
  {
    goto LABEL_21;
  }
  p_Range = (_HIDP_BUTTON_CAPS::$74FBD8C6DF066E08B9D3013582F27D52 *)&a1->Range;
  v8 = (unsigned int)DesignatorMin;
  do
  {
    DesignatorMin = p_Range[-4].Range.DesignatorMin;
    if ( (_WORD)DesignatorMin == 13 )
    {
      if ( p_Range->Range.UsageMin == 71 )
      {
        v5 = 1;
      }
    }
    else if ( (_WORD)DesignatorMin == 9 )
    {
      DesignatorMin = p_Range->Range.UsageMin;
      switch ( (_WORD)DesignatorMin )
      {
        case 1:
          v3 = 1;
          break;
        case 2:
          v2 = 1;
          break;
        case 3:
          v4 = 1;
          break;
      }
    }
    p_Range = (_HIDP_BUTTON_CAPS::$74FBD8C6DF066E08B9D3013582F27D52 *)((char *)p_Range + 72);
    --v8;
  }
  while ( v8 );
  if ( !v5 )
  {
    goto LABEL_21;
  }
  if ( !v3 )
  {
LABEL_18:
    if ( !v2 )
    {
      goto LABEL_21;
    }
    goto LABEL_19;
  }
  if ( !v2 )
  {
    if ( !v4 )
    {
      return 0;
    }
    goto LABEL_18;
  }
LABEL_19:
  if ( v4 )
  {
    return 0;
  }
LABEL_21:
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, DesignatorMin);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 20504),
      3u,
      1u,
      0xBu,
      &WPP_7feda21c293d34506eb30305bf17985f_Traceguids);
  }
  return v6;
}
