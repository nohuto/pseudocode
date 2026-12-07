/*
 * XREFs of ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 * Callers:
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall ComputeShowCommandSource(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  char v7; // bl
  char v8; // si
  __int64 v9; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  char v15; // bl
  char v16; // si
  __int64 UserSessionState; // rax
  char v18; // bl
  char v19; // si
  __int64 v20; // rax
  char v21; // bl
  char v22; // si
  __int64 v23; // rax

  if ( a1 <= 8 )
  {
    if ( a1 != 8 )
    {
      a2 = (unsigned int)a1;
      if ( !a1 )
      {
        goto LABEL_4;
      }
      a2 = (unsigned int)(a1 - 1);
      if ( a1 != 1 )
      {
        a2 = (unsigned int)(a1 - 2);
        if ( a1 != 2 )
        {
          a2 = (unsigned int)(a1 - 3);
          if ( a1 == 3 )
          {
            goto LABEL_45;
          }
          a2 = (unsigned int)(a1 - 4);
          if ( a1 == 4 )
          {
            goto LABEL_45;
          }
          a2 = (unsigned int)(a1 - 5);
          if ( a1 == 5 )
          {
            goto LABEL_45;
          }
          a2 = (unsigned int)(a1 - 6);
          if ( (unsigned int)a2 >= 2 )
          {
LABEL_25:
            v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v15,
                v16,
                *(void **)(UserSessionState + 70528),
                4u,
                0xCu,
                0xDu,
                &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
                a1,
                0);
            }
            return 0LL;
          }
        }
LABEL_4:
        v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v9 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v7,
            v8,
            *(void **)(v9 + 70528),
            4u,
            0xCu,
            0xBu,
            &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
            a1,
            2);
        }
        return 2LL;
      }
    }
LABEL_45:
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70528),
        4u,
        0xCu,
        0xAu,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        a1,
        4);
    }
    return 4LL;
  }
  v5 = a1 - 9;
  if ( !v5 )
  {
    goto LABEL_45;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    goto LABEL_4;
  }
  v11 = v6 - 2;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( (unsigned int)(v14 - 1) >= 2 )
          {
            goto LABEL_25;
          }
        }
      }
    }
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 70528),
      4u,
      0xCu,
      0xCu,
      &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
      a1,
      3);
  }
  return 3LL;
}
