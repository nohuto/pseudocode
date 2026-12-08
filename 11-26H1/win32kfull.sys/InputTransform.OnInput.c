/*
 * XREFs of ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callers:
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     InputTransformOnInput
 *     PostInputMessage
 *     SetManipulationInputTargetTransform
 * Callees:
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     ?OnInput@InputSink@InputTraceLogging@@SAX_KPEAUHWND__@@PEBUCompositionInputObject@@_NAEBUtagINPUT_TRANSFORM@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MagpRemoveTransformOutputMagFac
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

__int64 __fastcall InputTransform::OnInput(InputTransform *this, struct tagWND *a2)
{
  InputTransform *v3; // r15
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 *v7; // r9
  __int64 v8; // rdi
  struct tagHID_PAGEONLY_REQUEST ***v9; // r14
  struct tagHID_PAGEONLY_REQUEST ****v10; // rsi
  char v11; // r9
  struct tagTHREADINFO *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  struct tagHID_PAGEONLY_REQUEST ***i; // rcx
  struct tagHID_PAGEONLY_REQUEST ***v18; // r13
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  bool v20; // al
  __int64 UserSessionState; // rax
  __int64 v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rdx
  char v25; // bl
  char v26; // si
  __int64 v27; // rax
  struct tagINPUT_TRANSFORM *v28; // [rsp+20h] [rbp-F8h]
  __int64 v29; // [rsp+28h] [rbp-F0h]
  __int64 v30; // [rsp+30h] [rbp-E8h]
  __int64 v31; // [rsp+38h] [rbp-E0h]
  __int128 v32; // [rsp+50h] [rbp-C8h]
  __int128 v33; // [rsp+60h] [rbp-B8h]
  __int128 v34; // [rsp+70h] [rbp-A8h]
  __int128 v35; // [rsp+80h] [rbp-98h]
  _OWORD v36[8]; // [rsp+90h] [rbp-88h] BYREF
  struct tagWND *v38; // [rsp+128h] [rbp+10h] BYREF
  __int64 v39; // [rsp+130h] [rbp+18h] BYREF
  char v40; // [rsp+138h] [rbp+20h]

  v38 = a2;
  v3 = this;
  if ( (unsigned __int8)IsInputThread(this, a2)
    || (v13 = PtiCurrent(), v13 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v15, v14) + 20000)) )
  {
    v4 = *((_QWORD *)v3 + 34);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 96);
      if ( v5 )
      {
        v39 = 0LL;
        if ( (int)CompositionInputObject::LockForRead(v5, (__int64)&v39) >= 0 )
        {
          v32 = *(_OWORD *)(v39 + 88);
          v33 = *(_OWORD *)(v39 + 104);
          v34 = *(_OWORD *)(v39 + 120);
          v35 = *(_OWORD *)(v39 + 136);
          CInputSink::UnlockAndRelease(v39);
          v36[0] = v32;
          v36[1] = v33;
          v36[2] = v34;
          v36[3] = v35;
          MagpRemoveTransformOutputMagFac((float *)v36, v6);
          InputTransform::StoreTransform(v3, (struct tagWND *)v36, (const struct tagINPUT_TRANSFORM *)&v38, v7);
        }
      }
    }
  }
  v8 = *((_QWORD *)v3 + 34);
  if ( v8 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v8, 0);
    v9 = (struct tagHID_PAGEONLY_REQUEST ***)(v8 + 8);
    v10 = *(struct tagHID_PAGEONLY_REQUEST *****)(v8 + 8);
    if ( v10 != (struct tagHID_PAGEONLY_REQUEST ****)(v8 + 8) && v10 != *(struct tagHID_PAGEONLY_REQUEST *****)(v8 + 16) )
    {
      v16 = gqpcAgeLimit;
      if ( gqpcAgeLimit )
      {
        for ( i = *v10; i != v9 && a2 - (struct tagWND *)v10[2] <= gqpcAgeLimit; i = (struct tagHID_PAGEONLY_REQUEST ***)*i )
        {
          v10 = (struct tagHID_PAGEONLY_REQUEST ****)i;
        }
        v18 = *v10;
        if ( *v10 != v9 )
        {
          do
          {
            v19 = WPP_GLOBAL_Control;
            v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            LOBYTE(v39) = v20;
            v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v19) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v19, v16);
              WPP_RECORDER_AND_TRACE_SF_i(
                WPP_GLOBAL_Control->Logger,
                v39,
                v40,
                *(void **)(UserSessionState + 70528),
                (__int64)v28,
                v29,
                v30,
                v31);
            }
            EtwTraceTransformAgeDecay(v8, (__int64)v18[2]);
            FreeHidPageOnlyRequest(v18);
            *(_DWORD *)(v8 + 88) |= 2u;
            v18 = *v10;
          }
          while ( *v10 != v9 );
          v3 = this;
        }
      }
      else
      {
        v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v27 + 70528),
            4u,
            0x14u,
            0xBu,
            (GUID *)&WPP_c988c3f99a353e6ffe2381605806c7a5_Traceguids);
        }
      }
    }
    if ( (*(_DWORD *)(v8 + 88) & 1) == 0 )
    {
      goto LABEL_10;
    }
    v22 = Win32AllocPoolZInit(88LL, 2020176725LL);
    if ( v22 )
    {
      *(_QWORD *)(v22 + 16) = a2;
      v23 = (__int64 *)(v8 + 8);
      *(_OWORD *)(v22 + 24) = *(_OWORD *)(v8 + 24);
      *(_OWORD *)(v22 + 40) = *(_OWORD *)(v8 + 40);
      *(_OWORD *)(v22 + 56) = *(_OWORD *)(v8 + 56);
      *(_OWORD *)(v22 + 72) = *(_OWORD *)(v8 + 72);
      v24 = *(_QWORD *)(v8 + 8);
      if ( *(_QWORD *)(v24 + 8) != v8 + 8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v22 = v24;
      *(_QWORD *)(v22 + 8) = v23;
      *(_QWORD *)(v24 + 8) = v22;
      *v23 = v22;
      *(_DWORD *)(v8 + 88) &= ~1u;
LABEL_10:
      EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 1LL);
      InputTraceLogging::InputSink::OnInput(
        (__int64)a2,
        *(HWND *)v3,
        *(const struct CompositionInputObject **)(v8 + 96),
        v11,
        (const struct tagINPUT_TRANSFORM *)(v8 + 24));
      ExReleasePushLockExclusiveEx((PULONG_PTR)v8, 0);
      KeLeaveCriticalRegion();
      return 1LL;
    }
    EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 0LL);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v8, 0);
  }
  else
  {
    EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 0LL);
  }
  return 0LL;
}
