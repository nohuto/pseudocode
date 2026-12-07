/*
 * XREFs of ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     HMValidateHandleNoSecure
 *     IsHiddenByInputService
 *     IsProcessedByInputService
 *     RedistributeDeferredMsgsOnQueue
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall RedistributeInput(struct tagQMSG *this, struct tagQ *a2, struct tagTHREADINFO *a3)
{
  struct tagTHREADINFO *v3; // rsi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r10
  struct tagQMSG *v9; // rbx
  struct tagTHREADINFO *v10; // r15
  __int64 v11; // rdi
  __int64 *v12; // rdx
  unsigned int *v13; // r11
  struct tagQMSG *v14; // rbp
  struct tagTHREADINFO *v15; // r8
  __int64 v16; // r12
  BOOL v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  __int64 v23; // r15
  __int64 v24; // rdi
  struct tagQMSG *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  struct tagQMSG *v28; // rcx
  struct tagQMSG *v29; // rsi
  char v30; // bp
  char v31; // r12
  __int64 v32; // rax
  struct tagQMSG *v33; // rbp
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  int v38; // eax
  __int64 v39; // rax
  struct tagQ *v40; // rax
  char v41; // r12
  char v42; // bp
  char v43; // si
  char v44; // di
  struct tagQ *v45; // rdi
  __int64 v46; // rbp
  char v47; // bl
  char v48; // si
  char v49; // di
  char v50; // si
  __int64 v51; // rax
  __int64 UserSessionState; // rax
  char v53; // di
  char v54; // bl
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // [rsp+20h] [rbp-A8h]
  __int64 v59; // [rsp+28h] [rbp-A0h]
  struct tagQMSG *v60; // [rsp+70h] [rbp-58h]
  struct tagTHREADINFO *v61; // [rsp+80h] [rbp-48h]
  __int64 v62; // [rsp+D0h] [rbp+8h]
  __int64 v64; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v6 = PtiCurrent();
  v8 = 0LL;
  v61 = v6;
  v64 = 0LL;
  v9 = 0LL;
  v60 = 0LL;
  v10 = v6;
  v11 = 0LL;
  if ( this )
  {
    while ( 1 )
    {
      v12 = (__int64 *)*((_QWORD *)this + 13);
      v13 = &WPP_RECORDER_INITIALIZED;
      v14 = this;
      v15 = (struct tagTHREADINFO *)v12;
      if ( v12 )
      {
        v7 = v12[170];
        if ( (v7 & 0x20000000) != 0 && IsHiddenByInputService((__int64)this) )
        {
          v7 &= ~0x20000000uLL;
          v12[170] = v7;
          v15 = (struct tagTHREADINFO *)*((_QWORD *)this + 13);
        }
      }
      if ( (*((_DWORD *)v10 + 340) & 0x40000) != 0 )
      {
        v37 = *((_DWORD *)this + 6);
        if ( v15 == v10 )
        {
          v38 = v37 - 256;
          if ( (!v38 || (unsigned int)(v38 - 1) <= 1) && v3 )
          {
            *((_QWORD *)this + 13) = v3;
          }
        }
        else if ( v37 == 513 || v37 == 516 )
        {
          v39 = HMValidateHandleNoSecure(*((_QWORD *)this + 2), 1);
          v8 = 0LL;
          v13 = &WPP_RECORDER_INITIALIZED;
          if ( v39 )
          {
            if ( *(struct tagTHREADINFO **)(v39 + 16) == v10 )
            {
              *((_QWORD *)this + 13) = v10;
            }
          }
        }
      }
      v16 = *((_QWORD *)this + 13);
      v62 = v11;
      if ( this == *((struct tagQMSG **)a2 + 13) )
      {
        v45 = *(struct tagQ **)(v16 + 464);
        if ( a2 != v45 && *((_QWORD *)v45 + 11) == v8 )
        {
          v46 = *((_QWORD *)a2 + 11);
          if ( v46 && *(struct tagQ **)(v46 + 464) == v45 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v47 = v8;
            }
            v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v13;
            if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v13 )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v15, v7);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v47,
                v48,
                *(void **)(UserSessionState + 70528),
                4u,
                v59,
                0x26u,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              v8 = 0LL;
              v13 = &WPP_RECORDER_INITIALIZED;
            }
            *(_QWORD *)(*(_QWORD *)(v16 + 464) + 88LL) = *((_QWORD *)a2 + 11);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v49 = v8;
            }
            v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v13;
            if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v13 )
            {
              v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v15, v7);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v49,
                v50,
                *(void **)(v51 + 70528),
                4u,
                v59,
                0x27u,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              v8 = 0LL;
            }
            v9 = v60;
            *((_QWORD *)a2 + 11) = v8;
          }
          v14 = this;
        }
        v11 = v62;
      }
      if ( *((_DWORD *)this + 24) == 4 )
      {
        v16 = v8;
      }
      v17 = IsProcessedByInputService((__int64)this);
      v23 = v21;
      if ( !v17 )
      {
        v23 = v16;
      }
      if ( v23 )
      {
        if ( v9 && v11 == v23 )
        {
          v24 = v64;
        }
        else
        {
          v24 = *(_QWORD *)(v23 + 464) + 40LL;
          v64 = v24;
          v9 = *(struct tagQMSG **)(*(_QWORD *)(v23 + 464) + 48LL);
          if ( !v9 || *((_DWORD *)this + 12) - *((_DWORD *)v9 + 12) < 0 )
          {
            v9 = (struct tagQMSG *)(*(_QWORD *)(v23 + 464) + 40LL);
          }
        }
        v25 = *(struct tagQMSG **)v9;
        if ( *(_QWORD *)v9 )
        {
          v18 = *((unsigned int *)this + 12);
          do
          {
            if ( (int)v18 - *((_DWORD *)v25 + 12) < 0 )
            {
              break;
            }
            v9 = v25;
            v25 = *(struct tagQMSG **)v25;
          }
          while ( v25 );
        }
        *((_DWORD *)this + 25) &= 0xFFFE1FFF;
        InputTraceLogging::Delivery::UpdateISODState(this, v18, v19, v20);
        v28 = this;
        v29 = this;
        v8 = 0LL;
        this = *(struct tagQMSG **)this;
        *(_QWORD *)v14 = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 )
        {
          *((_QWORD *)v28 + 1) = *(_QWORD *)(*(_QWORD *)v9 + 8LL);
          *(_QWORD *)(*(_QWORD *)v9 + 8LL) = v29;
        }
        else
        {
          *((_QWORD *)v28 + 1) = *(_QWORD *)(v24 + 8);
          *(_QWORD *)(v24 + 8) = v28;
        }
        *(_QWORD *)v9 = v29;
        v60 = v29;
        ++*(_DWORD *)(v24 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v30 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27, v7);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v30,
            v31,
            *(void **)(v32 + 70528),
            v58,
            v59,
            0x29u,
            (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
          v8 = 0LL;
        }
        if ( *((_DWORD *)v29 + 24) && (*(_DWORD *)(*(_QWORD *)(v23 + 480) + 8LL) & 0x2000) == 0 )
        {
          SetWakeBit(v23, 8256LL, v27, v7);
          v8 = 0LL;
        }
        if ( v29 == *((struct tagQMSG **)a2 + 13) )
        {
          v40 = *(struct tagQ **)(v23 + 464);
          if ( a2 != v40 )
          {
            if ( !*((_QWORD *)v40 + 13) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v41 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v42 = 0;
              }
              if ( v41 || v42 )
              {
                v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27, v7);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v41,
                  v42,
                  *(void **)(v56 + 70528),
                  5u,
                  v59,
                  0x2Au,
                  (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
                v8 = 0LL;
              }
              *(_QWORD *)(*(_QWORD *)(v23 + 464) + 104LL) = *((_QWORD *)a2 + 13);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v43 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v44 = 0;
            }
            if ( v43 || v44 )
            {
              v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27, v7);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v43,
                v44,
                *(void **)(v57 + 70528),
                5u,
                0x12u,
                0x2Bu,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              v8 = 0LL;
            }
            *((_QWORD *)a2 + 13) = 0LL;
          }
        }
        if ( !this )
        {
          break;
        }
        v9 = v60;
        v11 = v23;
        *((_QWORD *)this + 1) = 0LL;
      }
      else
      {
        if ( *(_QWORD *)this )
        {
          *(_QWORD *)(*(_QWORD *)this + 8LL) = v21;
        }
        v33 = *(struct tagQMSG **)this;
        if ( this == *((struct tagQMSG **)a2 + 13) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v53 = v21;
          }
          if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED == v22
            || (v54 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v21) )
          {
            v54 = v21;
          }
          if ( v53 || v54 )
          {
            v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v53,
              v54,
              *(void **)(v55 + 70528),
              5u,
              0x12u,
              0x28u,
              (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
            v21 = 0LL;
          }
          v9 = v60;
          *((_QWORD *)a2 + 13) = v21;
        }
        CleanEventMessage(this, (struct tagQMSG *)v18, v19, v20);
        FreeQEntry((__int64)this, v34, v35, v36);
        v8 = 0LL;
        v60 = v9;
        this = v33;
        if ( !v33 )
        {
          break;
        }
        v11 = v62;
      }
      v10 = v61;
      v3 = a3;
    }
  }
  RedistributeDeferredMsgsOnQueue((__int64)a2);
}
