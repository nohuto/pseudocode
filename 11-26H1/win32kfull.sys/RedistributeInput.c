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
  __int64 v7; // r10
  struct tagQMSG *v8; // rbx
  struct tagTHREADINFO *v9; // r15
  __int64 v10; // rdi
  struct tagTHREADINFO *v11; // rdx
  unsigned int *v12; // r11
  struct tagQMSG *v13; // rbp
  struct tagTHREADINFO *v14; // r8
  __int64 v15; // r12
  BOOL v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 v22; // r15
  __int64 v23; // rdi
  struct tagQMSG *v24; // rcx
  __int64 v25; // rdx
  struct tagQMSG *v26; // rcx
  struct tagQMSG *v27; // rsi
  char v28; // bp
  char v29; // r12
  __int64 v30; // rax
  struct tagQMSG *v31; // rbp
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  struct tagQ *v36; // rax
  char v37; // r12
  char v38; // bp
  char v39; // si
  char v40; // di
  struct tagQ *v41; // rdi
  __int64 v42; // rbp
  char v43; // bl
  char v44; // si
  char v45; // di
  char v46; // si
  __int64 v47; // rax
  __int64 v48; // r9
  __int64 UserSessionState; // rax
  char v50; // di
  char v51; // bl
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // [rsp+20h] [rbp-A8h]
  __int64 v56; // [rsp+28h] [rbp-A0h]
  struct tagQMSG *v57; // [rsp+70h] [rbp-58h]
  struct tagTHREADINFO *v58; // [rsp+80h] [rbp-48h]
  __int64 v59; // [rsp+D0h] [rbp+8h]
  __int64 v61; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v6 = PtiCurrent();
  v7 = 0LL;
  v58 = v6;
  v61 = 0LL;
  v8 = 0LL;
  v57 = 0LL;
  v9 = v6;
  v10 = 0LL;
  if ( this )
  {
    while ( 1 )
    {
      v11 = (struct tagTHREADINFO *)*((_QWORD *)this + 13);
      v12 = &WPP_RECORDER_INITIALIZED;
      v13 = this;
      v14 = v11;
      if ( v11 && (*((_QWORD *)v11 + 170) & 0x20000000LL) != 0 && IsHiddenByInputService((__int64)this) )
      {
        *((_QWORD *)v11 + 170) = v48 & 0xFFFFFFFFDFFFFFFFuLL;
        v14 = (struct tagTHREADINFO *)*((_QWORD *)this + 13);
      }
      if ( (*((_DWORD *)v9 + 340) & 0x40000) != 0 )
      {
        v33 = *((_DWORD *)this + 6);
        if ( v14 == v9 )
        {
          v34 = v33 - 256;
          if ( (!v34 || (unsigned int)(v34 - 1) <= 1) && v3 )
          {
            *((_QWORD *)this + 13) = v3;
          }
        }
        else if ( v33 == 513 || v33 == 516 )
        {
          v35 = HMValidateHandleNoSecure(*((_QWORD *)this + 2), 1);
          v7 = 0LL;
          v12 = &WPP_RECORDER_INITIALIZED;
          if ( v35 )
          {
            if ( *(struct tagTHREADINFO **)(v35 + 16) == v9 )
            {
              *((_QWORD *)this + 13) = v9;
            }
          }
        }
      }
      v15 = *((_QWORD *)this + 13);
      v59 = v10;
      if ( this == *((struct tagQMSG **)a2 + 13) )
      {
        v41 = *(struct tagQ **)(v15 + 464);
        if ( a2 != v41 && *((_QWORD *)v41 + 11) == v7 )
        {
          v42 = *((_QWORD *)a2 + 11);
          if ( v42 && *(struct tagQ **)(v42 + 464) == v41 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v43 = v7;
            }
            v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v12;
            if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v12 )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v43,
                v44,
                *(void **)(UserSessionState + 70528),
                4u,
                v56,
                0x26u,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              v7 = 0LL;
              v12 = &WPP_RECORDER_INITIALIZED;
            }
            *(_QWORD *)(*(_QWORD *)(v15 + 464) + 88LL) = *((_QWORD *)a2 + 11);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v45 = v7;
            }
            v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v12;
            if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v12 )
            {
              v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v45,
                v46,
                *(void **)(v47 + 70528),
                4u,
                v56,
                0x27u,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              v7 = 0LL;
            }
            v8 = v57;
            *((_QWORD *)a2 + 11) = v7;
          }
          v13 = this;
        }
        v10 = v59;
      }
      if ( *((_DWORD *)this + 24) == 4 )
      {
        v15 = v7;
      }
      v16 = IsProcessedByInputService((__int64)this);
      v22 = v20;
      if ( !v16 )
      {
        v22 = v15;
      }
      if ( v22 )
      {
        if ( v8 && v10 == v22 )
        {
          v23 = v61;
        }
        else
        {
          v23 = *(_QWORD *)(v22 + 464) + 40LL;
          v61 = v23;
          v8 = *(struct tagQMSG **)(*(_QWORD *)(v22 + 464) + 48LL);
          if ( !v8 || *((_DWORD *)this + 12) - *((_DWORD *)v8 + 12) < 0 )
          {
            v8 = (struct tagQMSG *)(*(_QWORD *)(v22 + 464) + 40LL);
          }
        }
        v24 = *(struct tagQMSG **)v8;
        if ( *(_QWORD *)v8 )
        {
          v17 = *((unsigned int *)this + 12);
          do
          {
            if ( (int)v17 - *((_DWORD *)v24 + 12) < 0 )
            {
              break;
            }
            v8 = v24;
            v24 = *(struct tagQMSG **)v24;
          }
          while ( v24 );
        }
        *((_DWORD *)this + 25) &= 0xFFFE1FFF;
        InputTraceLogging::Delivery::UpdateISODState(this, v17, v18, v19);
        v26 = this;
        v27 = this;
        v7 = 0LL;
        this = *(struct tagQMSG **)this;
        *(_QWORD *)v13 = *(_QWORD *)v8;
        if ( *(_QWORD *)v8 )
        {
          *((_QWORD *)v26 + 1) = *(_QWORD *)(*(_QWORD *)v8 + 8LL);
          *(_QWORD *)(*(_QWORD *)v8 + 8LL) = v27;
        }
        else
        {
          *((_QWORD *)v26 + 1) = *(_QWORD *)(v23 + 8);
          *(_QWORD *)(v23 + 8) = v26;
        }
        *(_QWORD *)v8 = v27;
        v57 = v27;
        ++*(_DWORD *)(v23 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 70528),
            v55,
            v56,
            0x29u,
            (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
          v7 = 0LL;
        }
        if ( *((_DWORD *)v27 + 24) && (*(_DWORD *)(*(_QWORD *)(v22 + 480) + 8LL) & 0x2000) == 0 )
        {
          SetWakeBit(v22, 8256LL);
          v7 = 0LL;
        }
        if ( v27 == *((struct tagQMSG **)a2 + 13) )
        {
          v36 = *(struct tagQ **)(v22 + 464);
          if ( a2 != v36 )
          {
            if ( !*((_QWORD *)v36 + 13) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v37 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v38 = 0;
              }
              if ( v37 || v38 )
              {
                v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v37,
                  v38,
                  *(void **)(v53 + 70528),
                  5u,
                  v56,
                  0x2Au,
                  (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
                v7 = 0LL;
              }
              *(_QWORD *)(*(_QWORD *)(v22 + 464) + 104LL) = *((_QWORD *)a2 + 13);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v39 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v40 = 0;
            }
            if ( v39 || v40 )
            {
              v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v39,
                v40,
                *(void **)(v54 + 70528),
                5u,
                0x12u,
                0x2Bu,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
              v7 = 0LL;
            }
            *((_QWORD *)a2 + 13) = 0LL;
          }
        }
        if ( !this )
        {
          break;
        }
        v8 = v57;
        v10 = v22;
        *((_QWORD *)this + 1) = 0LL;
      }
      else
      {
        if ( *(_QWORD *)this )
        {
          *(_QWORD *)(*(_QWORD *)this + 8LL) = v20;
        }
        v31 = *(struct tagQMSG **)this;
        if ( this == *((struct tagQMSG **)a2 + 13) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v50 = v20;
          }
          if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED == v21
            || (v51 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v20) )
          {
            v51 = v20;
          }
          if ( v50 || v51 )
          {
            v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              *(void **)(v52 + 70528),
              5u,
              0x12u,
              0x28u,
              (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
            v20 = 0LL;
          }
          v8 = v57;
          *((_QWORD *)a2 + 13) = v20;
        }
        CleanEventMessage(this, (struct tagQMSG *)v17);
        FreeQEntry((__int64)this, v32);
        v7 = 0LL;
        v57 = v8;
        this = v31;
        if ( !v31 )
        {
          break;
        }
        v10 = v59;
      }
      v9 = v58;
      v3 = a3;
    }
  }
  RedistributeDeferredMsgsOnQueue((__int64)a2);
}
