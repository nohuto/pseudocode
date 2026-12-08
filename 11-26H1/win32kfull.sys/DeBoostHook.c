/*
 * XREFs of ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     FreeHook
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDd
 *     WPP_RECORDER_AND_TRACE_SF_dDDd
 */

void __fastcall DeBoostHook(struct tagHOOK *a1)
{
  int v1; // eax
  unsigned int v3; // r14d
  __int64 v4; // rbp
  WPP_TRACE_CONTROL_BLOCK **v5; // rdx
  char v6; // r12
  char v7; // al
  __int64 v8; // rdx
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  _ERESOURCE *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 Valid; // rcx
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  int v23; // ecx
  char v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  char v30; // [rsp+A0h] [rbp+8h]
  char v31; // [rsp+A0h] [rbp+8h]
  char v32; // [rsp+A8h] [rbp+10h]
  char v33; // [rsp+A8h] [rbp+10h]

  v1 = *((_DWORD *)a1 + 16);
  if ( (v1 & 0x1080) != 0 )
  {
    if ( (v1 & 0x2000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1242);
    }
  }
  else
  {
    v3 = 0;
    if ( (v1 & 0x2000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1246);
    }
    v4 = *((_QWORD *)a1 + 2);
    --*((_BYTE *)a1 + 96);
    v5 = &WPP_GLOBAL_Control;
    v6 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v30 = v7;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v4);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v4 + 456), v8);
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v30,
        v32,
        *(void **)(UserSessionState + 70528),
        v27,
        v28,
        0x1Eu,
        v29);
      v5 = &WPP_GLOBAL_Control;
    }
    if ( !*((_BYTE *)a1 + 96) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v11 = 0;
      }
      v31 = v11;
      LOBYTE(v10) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        PsGetThreadId(*(PETHREAD *)v4);
        v13 = W32GetUserSessionState(*(_QWORD *)(v4 + 456), v12);
        WPP_RECORDER_AND_TRACE_SF_DDd(
          WPP_GLOBAL_Control->Logger,
          v31,
          v33,
          *(void **)(v13 + 70528),
          v27,
          v28,
          0x1Fu,
          v29);
      }
      *((_DWORD *)a1 + 16) &= ~0x2000u;
      v14 = *((int *)a1 + 12);
      v15 = *(_ERESOURCE **)(W32GetUserSessionState(v10, v5) + 43480);
      if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16) + 20928)
        && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
        && (!IS_USERCRIT_OWNED_AT_ALL()
         || ExIsResourceAcquiredExclusiveLite(v15) != 1 && !ExIsResourceAcquiredSharedLite(v15)) )
      {
        __int2c();
      }
      Valid = *(_QWORD *)(*(_QWORD *)(v4 + 496) + 8 * v14 + 48);
      if ( Valid )
      {
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
        {
          goto LABEL_36;
        }
        while ( Valid )
        {
          if ( (struct tagHOOK *)Valid != a1 && *(_QWORD *)(Valid + 16) == v4 && (*(_DWORD *)(Valid + 64) & 0x2000) != 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v6 = 0;
            }
            v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              PsGetThreadId(*(PETHREAD *)v4);
              v26 = W32GetUserSessionState(*(_QWORD *)(v4 + 456), v25);
              WPP_RECORDER_AND_TRACE_SF_DDd(
                WPP_GLOBAL_Control->Logger,
                v6,
                v24,
                *(void **)(v26 + 70528),
                v27,
                v28,
                0x20u,
                v29);
            }
            return;
          }
LABEL_36:
          Valid = PhkNextValid(Valid, v18);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 70528),
          4u,
          5u,
          0x21u,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      v23 = *((_DWORD *)a1 + 12);
      if ( v23 != 13 )
      {
        v3 = -1;
        if ( v23 == 14 )
        {
          v3 = 1;
        }
      }
      tagTHREADINFO::ClearPriorityFloor(v4, v3);
    }
  }
}
