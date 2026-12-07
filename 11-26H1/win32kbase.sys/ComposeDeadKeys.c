/*
 * XREFs of ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIGH@Z
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_hD
 *     WPP_RECORDER_AND_TRACE_SF_hDhD
 */

__int64 __fastcall ComposeDeadKeys(
        struct tagKL *a1,
        struct DEADKEY *a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        int a5,
        char a6,
        unsigned __int16 a7,
        int a8)
{
  int v9; // r13d
  char v11; // bl
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax
  char v15; // si
  char v16; // bp
  __int64 v17; // rax
  char v18; // di
  __int64 v19; // rax
  int v21; // esi
  char v22; // di
  __int64 v23; // rax
  char v24; // di
  char v25; // bp
  __int64 v26; // rax
  char v27; // si
  __int64 v28; // rax
  char v29; // bp
  char v30; // r14
  __int64 v31; // rax
  char v32; // di
  char v33; // bp
  __int64 v34; // rax
  __int64 v35; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+28h] [rbp-60h]
  __int64 v37; // [rsp+38h] [rbp-50h]

  v9 = a3;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED, 0LL);
    WPP_RECORDER_AND_TRACE_SF_hDhD(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 70512),
      v35,
      v36,
      0xAu,
      v37);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70512),
      4u,
      7u,
      0xBu,
      (GUID *)&WPP_412b550d638d31fe2003a5feccdb05d1_Traceguids,
      a5,
      a8);
  }
  if ( a5 >= 1 )
  {
    v21 = v9 | (a7 << 16);
    if ( a2 )
    {
      if ( !a8 && (a6 & 4) == 0 )
      {
        *((_WORD *)a1 + 37) = 0;
      }
      while ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == v21 )
        {
          if ( (*((_BYTE *)a2 + 6) & 1) != 0 )
          {
            if ( !a8 && (a6 & 4) == 0 )
            {
              *((_WORD *)a1 + 37) = *((_WORD *)a2 + 2);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v11 = 0;
            }
            v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
              WPP_RECORDER_AND_TRACE_SF_hD(
                WPP_GLOBAL_Control->Logger,
                v11,
                v22,
                *(void **)(v23 + 70512),
                v35,
                v36,
                0xDu,
                v37);
            }
            return 0xFFFFFFFFLL;
          }
          *a4 = *((_WORD *)a2 + 2);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v24 = 0;
          }
          v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v26 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
            WPP_RECORDER_AND_TRACE_SF_hD(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              *(void **)(v26 + 70512),
              v35,
              v36,
              0xEu,
              v37);
          }
          return 1LL;
        }
        a2 = (struct DEADKEY *)((char *)a2 + 8);
      }
    }
    *a4 = HIWORD(v21);
    if ( a5 <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 70512),
          v35,
          v36,
          0x10u,
          v37);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 70512),
          v35,
          v36,
          0x11u,
          v37);
      }
      return 1LL;
    }
    else
    {
      a4[1] = v9;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_hDhD(
          WPP_GLOBAL_Control->Logger,
          v11,
          v27,
          *(void **)(v28 + 70512),
          v35,
          v36,
          0xFu,
          v37);
      }
      return 2LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v18,
        *(void **)(v19 + 70512),
        4u,
        7u,
        0xCu,
        (GUID *)&WPP_412b550d638d31fe2003a5feccdb05d1_Traceguids);
    }
    return 0LL;
  }
}
