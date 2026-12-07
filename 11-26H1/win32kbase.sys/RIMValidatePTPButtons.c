/*
 * XREFs of RIMValidatePTPButtons
 * Callers:
 *     RIMGetDeviceButtons
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMValidatePTPButtons(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // r9d
  int v5; // edi
  unsigned int v6; // esi
  _WORD *v7; // rcx
  __int64 v8; // rbx
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax

  v2 = 0;
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = -1073741668;
  if ( !(_DWORD)a2 )
  {
    goto LABEL_21;
  }
  v7 = (_WORD *)(a1 + 56);
  v8 = (unsigned int)a2;
  do
  {
    a2 = (unsigned __int16)*(v7 - 28);
    if ( (_WORD)a2 == 13 )
    {
      if ( *v7 == 71 )
      {
        v5 = 1;
      }
    }
    else if ( (_WORD)a2 == 9 )
    {
      a2 = (unsigned __int16)*v7;
      switch ( (_WORD)a2 )
      {
        case 1:
          v3 = 1LL;
          break;
        case 2:
          v2 = 1;
          break;
        case 3:
          v4 = 1;
          break;
      }
    }
    v7 += 36;
    --v8;
  }
  while ( v8 );
  if ( !v5 )
  {
    goto LABEL_21;
  }
  if ( !(_DWORD)v3 )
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v3);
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
