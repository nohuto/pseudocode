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

void __fastcall DeBoostHook(struct tagHOOK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v6; // r14d
  __int64 v7; // rbp
  WPP_TRACE_CONTROL_BLOCK **v8; // rdx
  char v9; // r12
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdi
  _ERESOURCE *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 Valid; // rcx
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  int v36; // ecx
  char v37; // r13
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-78h]
  __int64 v43; // [rsp+28h] [rbp-70h]
  __int64 v44; // [rsp+38h] [rbp-60h]
  char v45; // [rsp+A0h] [rbp+8h]
  char v46; // [rsp+A0h] [rbp+8h]
  char v47; // [rsp+A8h] [rbp+10h]
  char v48; // [rsp+A8h] [rbp+10h]

  v4 = *((_DWORD *)a1 + 16);
  if ( (v4 & 0x1080) != 0 )
  {
    if ( (v4 & 0x2000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1242);
    }
  }
  else
  {
    v6 = 0;
    if ( (v4 & 0x2000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1246);
    }
    v7 = *((_QWORD *)a1 + 2);
    --*((_BYTE *)a1 + 96);
    v8 = &WPP_GLOBAL_Control;
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v45 = v10;
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v7);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v7 + 456), v11, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v45,
        v47,
        *(void **)(UserSessionState + 70528),
        v42,
        v43,
        0x1Eu,
        v44);
      v8 = &WPP_GLOBAL_Control;
    }
    if ( !*((_BYTE *)a1 + 96) )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v46 = v16;
      LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        PsGetThreadId(*(PETHREAD *)v7);
        v20 = W32GetUserSessionState(*(_QWORD *)(v7 + 456), v17, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_DDd(
          WPP_GLOBAL_Control->Logger,
          v46,
          v48,
          *(void **)(v20 + 70528),
          v42,
          v43,
          0x1Fu,
          v44);
      }
      *((_DWORD *)a1 + 16) &= ~0x2000u;
      v21 = *((int *)a1 + 12);
      v22 = *(_ERESOURCE **)(W32GetUserSessionState(v15, v8, a3, a4) + 43480);
      if ( !*(_DWORD *)(W32GetUserSessionState(v24, v23, v25, v26) + 20928)
        && (unsigned int)GET_USERCRIT_DISPOSITION(v28, v27) != 2
        && (!IS_USERCRIT_OWNED_AT_ALL(v31, v27)
         || ExIsResourceAcquiredExclusiveLite(v22) != 1 && !ExIsResourceAcquiredSharedLite(v22)) )
      {
        __int2c();
      }
      Valid = *(_QWORD *)(*(_QWORD *)(v7 + 496) + 8 * v21 + 48);
      if ( Valid )
      {
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
        {
          goto LABEL_36;
        }
        while ( Valid )
        {
          if ( (struct tagHOOK *)Valid != a1 && *(_QWORD *)(Valid + 16) == v7 && (*(_DWORD *)(Valid + 64) & 0x2000) != 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v9 = 0;
            }
            v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              PsGetThreadId(*(PETHREAD *)v7);
              v41 = W32GetUserSessionState(*(_QWORD *)(v7 + 456), v38, v39, v40);
              WPP_RECORDER_AND_TRACE_SF_DDd(
                WPP_GLOBAL_Control->Logger,
                v9,
                v37,
                *(void **)(v41 + 70528),
                v42,
                v43,
                0x20u,
                v44);
            }
            return;
          }
LABEL_36:
          Valid = PhkNextValid(Valid, v27, v29, v30);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v33 = 0;
      }
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v29, v30);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v35 + 70528),
          4u,
          5u,
          0x21u,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      v36 = *((_DWORD *)a1 + 12);
      if ( v36 != 13 )
      {
        v6 = -1;
        if ( v36 == 14 )
        {
          v6 = 1;
        }
      }
      tagTHREADINFO::ClearPriorityFloor(v7, v6);
    }
  }
}
