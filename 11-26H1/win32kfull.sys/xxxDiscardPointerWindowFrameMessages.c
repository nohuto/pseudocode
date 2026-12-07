/*
 * XREFs of ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 * Callers:
 *     xxxDiscardPointerFrameMessagesInternal
 * Callees:
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_DHD
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

__int64 __fastcall xxxDiscardPointerWindowFrameMessages(struct tagTHREADINFO *a1, __int64 a2, __int64 a3)
{
  struct tagTHREADINFO *v4; // r13
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v7; // r8
  void *v8; // r14
  int v9; // edx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // r15d
  int v15; // edi
  unsigned int *v16; // rdx
  __int64 v17; // r12
  int v18; // ecx
  char v19; // r13
  char v20; // r15
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rax
  int IsPointerWindowFrameMessage; // eax
  int v26; // edx
  char v27; // r13
  char v28; // r15
  __int64 v29; // rax
  __int64 v30; // r9
  unsigned int v31; // ebx
  int v32; // eax
  int v33; // ecx
  char v34; // di
  char v35; // si
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rax
  struct tagTHREADINFO *v39; // rax
  unsigned int i; // ebx
  __int64 v41; // [rsp+20h] [rbp-69h]
  __int64 v42; // [rsp+28h] [rbp-61h]
  __int64 v43; // [rsp+30h] [rbp-59h]
  __int64 v44; // [rsp+38h] [rbp-51h]
  __int64 v45; // [rsp+50h] [rbp-39h]
  int v46; // [rsp+60h] [rbp-29h]
  unsigned int v47; // [rsp+64h] [rbp-25h] BYREF
  int v48; // [rsp+68h] [rbp-21h]
  __int64 HwndReference; // [rsp+70h] [rbp-19h]
  __int64 v50; // [rsp+78h] [rbp-11h]
  __int64 v51; // [rsp+80h] [rbp-9h]
  _QWORD v52[11]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int16 v55; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v56; // [rsp+108h] [rbp+7Fh]

  v47 = 0;
  v4 = a1;
  v55 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  HwndReference = CTouchProcessor::GetHwndReference(
                    *(_QWORD *)(UserSessionState + 3248),
                    a2,
                    (__int64)&v55,
                    (__int64)&v47);
  result = ValidateHwnd(HwndReference);
  v7 = 0LL;
  v51 = result;
  if ( result )
  {
    v8 = 0LL;
    if ( ((*((_BYTE *)v4 + 712) | *(_BYTE *)(**((_QWORD **)v4 + 62) + 16LL)) & 0x10) != 0 )
    {
      v9 = 1;
      v10 = 48LL * v47;
      if ( v10 <= 0xFFFFFFFF && (unsigned int)v10 < 0x2710000 && (_DWORD)v10 )
      {
        v11 = Win32AllocPoolZInit((unsigned int)v10, 1735422805LL);
        v9 = 1;
        v7 = 0LL;
        v8 = (void *)v11;
      }
    }
    else
    {
      v9 = 0;
    }
    v56 = 0;
    v12 = 0;
    v13 = *((_QWORD *)v4 + 58);
    v14 = 0;
    v46 = 0;
    v15 = v8 != 0LL ? v9 : 0;
    v16 = &WPP_RECORDER_INITIALIZED;
    v48 = v15;
    v17 = *(_QWORD *)(v13 + 40);
    if ( v17 )
    {
      do
      {
        v18 = (int)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v19 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v20 = 0;
        }
        if ( v19 || v20 )
        {
          v21 = *(_QWORD *)(v17 + 40);
          v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, 0LL);
          HIDWORD(v45) = HIDWORD(v21);
          WPP_RECORDER_AND_TRACE_SF_DDq(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v22 + 70528),
            v41,
            0xAu,
            0xBu,
            (GUID *)&WPP_0deed33d35213a19a28cc52411de15c2_Traceguids);
          v15 = v48;
          v12 = v46;
        }
        v23 = *(_QWORD *)v17;
        v50 = *(_QWORD *)v17;
        v24 = W32GetUserSessionState(v18, (_DWORD)v16, v7);
        LODWORD(v42) = 1;
        IsPointerWindowFrameMessage = CTouchProcessor::IsPointerWindowFrameMessage(
                                        *(_QWORD *)(v24 + 3248),
                                        a2,
                                        HwndReference,
                                        *(unsigned int *)(v17 + 24),
                                        *(_QWORD *)(v17 + 40),
                                        v42);
        v7 = 0LL;
        if ( IsPointerWindowFrameMessage )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v27 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v28 = 0;
          }
          if ( v27 || v28 )
          {
            v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v26, 0LL);
            WPP_RECORDER_AND_TRACE_SF_DHD(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              *(void **)(v29 + 70528),
              v41,
              v42,
              v43,
              v44);
            v15 = v48;
            v23 = v50;
          }
          v30 = 0LL;
          if ( v15 )
          {
            v31 = v56;
            if ( v56 < v47 )
            {
              v30 = (__int64)v8 + 48 * v56;
            }
          }
          else
          {
            v31 = v56;
          }
          v4 = a1;
          v32 = DiscardPointerMessage((__int64)a1, v17, v51, v30);
          v7 = 0LL;
          if ( v15 && v32 == 1 )
          {
            v56 = v31 + 1;
          }
          v12 = ++v46;
        }
        else
        {
          v4 = a1;
        }
        v17 = v23;
        v16 = &WPP_RECORDER_INITIALIZED;
      }
      while ( v23 );
      v14 = v56;
      v16 = &WPP_RECORDER_INITIALIZED;
    }
    v33 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v34 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = v55;
      v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, 0LL);
      LODWORD(v45) = v36;
      v12 = v46;
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v37 + 70528),
        4u,
        0xAu,
        0xDu,
        (GUID *)&WPP_0deed33d35213a19a28cc52411de15c2_Traceguids,
        v4,
        v46,
        v45);
    }
    if ( v12 )
    {
      v38 = W32GetUserSessionState(v33, (_DWORD)v16, 0LL);
      CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v38 + 3248), (__int64)v4 + 1208, v55);
    }
    if ( v48 )
    {
      v39 = PtiCurrent();
      v52[0] = *((_QWORD *)v39 + 47);
      *((_QWORD *)v39 + 47) = v52;
      v52[2] = Win32FreePool;
      v52[1] = v8;
      for ( i = 0; i < v14; xxxCallHook(0LL, 1LL, (__int64)v8 + 48 * i++, 3LL) )
      {
        if ( i >= v47 )
        {
          break;
        }
      }
      *((_QWORD *)PtiCurrent() + 47) = v52[0];
    }
    if ( v8 )
    {
      Win32FreePool(v8);
    }
    return 1LL;
  }
  return result;
}
