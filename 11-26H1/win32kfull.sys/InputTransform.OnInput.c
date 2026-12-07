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
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 *v9; // r9
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagHID_PAGEONLY_REQUEST ***v13; // r14
  struct tagHID_PAGEONLY_REQUEST ****v14; // rsi
  char v15; // r9
  struct tagTHREADINFO *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rdx
  struct tagHID_PAGEONLY_REQUEST ***i; // rcx
  struct tagHID_PAGEONLY_REQUEST ***v24; // r13
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  bool v26; // al
  __int64 UserSessionState; // rax
  __int64 v28; // rax
  __int64 *v29; // rcx
  __int64 v30; // rdx
  char v31; // bl
  char v32; // si
  __int64 v33; // rax
  struct tagINPUT_TRANSFORM *v34; // [rsp+20h] [rbp-F8h]
  __int64 v35; // [rsp+28h] [rbp-F0h]
  __int64 v36; // [rsp+30h] [rbp-E8h]
  __int64 v37; // [rsp+38h] [rbp-E0h]
  __int128 v38; // [rsp+50h] [rbp-C8h]
  __int128 v39; // [rsp+60h] [rbp-B8h]
  __int128 v40; // [rsp+70h] [rbp-A8h]
  __int128 v41; // [rsp+80h] [rbp-98h]
  _OWORD v42[8]; // [rsp+90h] [rbp-88h] BYREF
  struct tagWND *v44; // [rsp+128h] [rbp+10h] BYREF
  __int64 v45; // [rsp+130h] [rbp+18h] BYREF
  char v46; // [rsp+138h] [rbp+20h]

  v44 = a2;
  v3 = this;
  if ( (unsigned __int8)IsInputThread()
    || (v17 = PtiCurrent(), v17 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v19, v18, v20, v21) + 20000)) )
  {
    v4 = *((_QWORD *)v3 + 34);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 96);
      if ( v5 )
      {
        v45 = 0LL;
        if ( (int)CompositionInputObject::LockForRead(v5, (__int64)&v45) >= 0 )
        {
          v38 = *(_OWORD *)(v45 + 88);
          v39 = *(_OWORD *)(v45 + 104);
          v40 = *(_OWORD *)(v45 + 120);
          v41 = *(_OWORD *)(v45 + 136);
          CInputSink::UnlockAndRelease(v45);
          v42[0] = v38;
          v42[1] = v39;
          v42[2] = v40;
          v42[3] = v41;
          MagpRemoveTransformOutputMagFac((float *)v42, v6, v7, v8);
          InputTransform::StoreTransform(v3, (struct tagWND *)v42, (const struct tagINPUT_TRANSFORM *)&v44, v9);
        }
      }
    }
  }
  v10 = *((_QWORD *)v3 + 34);
  if ( v10 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0);
    v13 = (struct tagHID_PAGEONLY_REQUEST ***)(v10 + 8);
    v14 = *(struct tagHID_PAGEONLY_REQUEST *****)(v10 + 8);
    if ( v14 != (struct tagHID_PAGEONLY_REQUEST ****)(v10 + 8)
      && v14 != *(struct tagHID_PAGEONLY_REQUEST *****)(v10 + 16) )
    {
      v22 = gqpcAgeLimit;
      if ( gqpcAgeLimit )
      {
        for ( i = *v14; i != v13 && a2 - (struct tagWND *)v14[2] <= gqpcAgeLimit; i = (struct tagHID_PAGEONLY_REQUEST ***)*i )
        {
          v14 = (struct tagHID_PAGEONLY_REQUEST ****)i;
        }
        v24 = *v14;
        if ( *v14 != v13 )
        {
          do
          {
            v25 = WPP_GLOBAL_Control;
            v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            LOBYTE(v45) = v26;
            v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v25) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v25, v22, v11, v12);
              WPP_RECORDER_AND_TRACE_SF_i(
                WPP_GLOBAL_Control->Logger,
                v45,
                v46,
                *(void **)(UserSessionState + 70528),
                (__int64)v34,
                v35,
                v36,
                v37);
            }
            EtwTraceTransformAgeDecay(v10, (__int64)v24[2]);
            FreeHidPageOnlyRequest(v24);
            *(_DWORD *)(v10 + 88) |= 2u;
            v24 = *v14;
          }
          while ( *v14 != v13 );
          v3 = this;
        }
      }
      else
      {
        v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v11, v12);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v31,
            v32,
            *(void **)(v33 + 70528),
            4u,
            0x14u,
            0xBu,
            (GUID *)&WPP_c988c3f99a353e6ffe2381605806c7a5_Traceguids);
        }
      }
    }
    if ( (*(_DWORD *)(v10 + 88) & 1) == 0 )
    {
      goto LABEL_10;
    }
    v28 = Win32AllocPoolZInit(88LL, 2020176725LL);
    if ( v28 )
    {
      *(_QWORD *)(v28 + 16) = a2;
      v29 = (__int64 *)(v10 + 8);
      *(_OWORD *)(v28 + 24) = *(_OWORD *)(v10 + 24);
      *(_OWORD *)(v28 + 40) = *(_OWORD *)(v10 + 40);
      *(_OWORD *)(v28 + 56) = *(_OWORD *)(v10 + 56);
      *(_OWORD *)(v28 + 72) = *(_OWORD *)(v10 + 72);
      v30 = *(_QWORD *)(v10 + 8);
      if ( *(_QWORD *)(v30 + 8) != v10 + 8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v28 = v30;
      *(_QWORD *)(v28 + 8) = v29;
      *(_QWORD *)(v30 + 8) = v28;
      *v29 = v28;
      *(_DWORD *)(v10 + 88) &= ~1u;
LABEL_10:
      EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 1LL);
      InputTraceLogging::InputSink::OnInput(
        (__int64)a2,
        *(HWND *)v3,
        *(const struct CompositionInputObject **)(v10 + 96),
        v15,
        (const struct tagINPUT_TRANSFORM *)(v10 + 24));
      ExReleasePushLockExclusiveEx((PULONG_PTR)v10, 0);
      KeLeaveCriticalRegion();
      return 1LL;
    }
    EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 0LL);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v10, 0);
  }
  else
  {
    EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 0LL);
  }
  return 0LL;
}
