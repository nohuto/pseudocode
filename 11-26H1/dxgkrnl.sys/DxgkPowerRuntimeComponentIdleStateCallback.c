/*
 * XREFs of ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?NotifySharedPowerGraphicsFStateTransition@DXGGLOBAL@@QEAAXQEAXKIE@Z
 *     ?RecordEnteringIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkPowerRuntimeComponentIdleStateCallback(char *a1, ULONG Component, __int64 a3)
{
  char v3; // bl
  unsigned int v4; // r13d
  __int64 v5; // r12
  char v7; // si
  __int64 v8; // r14
  __int64 v9; // rbp
  _BYTE *v10; // r15
  struct DXGTHREAD *v11; // r13
  struct DXGTHREAD *Current; // rax
  int v13; // eax
  struct DXGTHREAD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  DXGGLOBAL *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  struct DXGGLOBAL *Global; // rbx
  __int64 v24; // rcx
  struct DXGPROCESS *v25; // rax
  int v26; // ecx
  DXGGLOBAL *v27; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v29; // rcx
  PSLIST_ENTRY v30; // rax
  KIRQL v31; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-D8h]
  KIRQL CurrentIrql; // [rsp+50h] [rbp-A8h]
  unsigned int v34; // [rsp+54h] [rbp-A4h]
  int v35; // [rsp+58h] [rbp-A0h]
  int v36; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v37; // [rsp+60h] [rbp-98h]
  struct DXGTHREAD *v38; // [rsp+68h] [rbp-90h]
  __int64 v39; // [rsp+70h] [rbp-88h]
  char v40; // [rsp+78h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  v3 = 0;
  v34 = a3;
  v4 = a3;
  v5 = Component;
  v7 = 1;
  if ( *((_QWORD *)a1 + 518)
    && (Component == 1 || Component == 4)
    && _InterlockedIncrement((volatile signed __int32 *)a1 + 1026) > 1 )
  {
    while ( 1 )
    {
      v30 = ExpInterlockedPopEntrySList((PSLIST_HEADER)a1 + 258);
      if ( v30 )
      {
        break;
      }
      if ( KeGetCurrentIrql() < 2u )
      {
        KeWaitForSingleObject(a1 + 4072, Executive, 0, 0, 0LL);
      }
      else
      {
        KeStallExecutionProcessor(0x64u);
      }
    }
    LODWORD(v30[1].Next) = v5;
    HIDWORD(v30[1].Next) = v4;
    *((_BYTE *)&v30[1].Next + 8) = 0;
    ExInterlockedInsertTailList((PLIST_ENTRY)a1 + 257, (PLIST_ENTRY)v30, (PKSPIN_LOCK)a1 + 512);
    KeSetEvent((PRKEVENT)(a1 + 4024), 0, 0);
  }
  else if ( *((_DWORD *)a1 + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)a1, &Dxgk_SetPowerComponentFState, a3, a1, Component, a3);
    }
    v8 = *((_QWORD *)a1 + 417);
    v9 = 520 * v5;
    if ( *(_BYTE *)(v8 + 520 * v5 + 360) )
    {
      v7 = 0;
      v10 = (_BYTE *)(v9 + v8 + 359);
    }
    else
    {
      if ( *((int *)a1 + 712) < 0x2000 && !a1[3148] || *(_DWORD *)(v8 + v9 + 208) != 3 )
      {
        v3 = 1;
        *(_DWORD *)(v8 + v9 + 344) = v4;
      }
      v10 = (_BYTE *)(v9 + v8 + 359);
      *v10 = 1;
      if ( v4 )
      {
        v21 = *(_QWORD *)(v8 + v9 + 512);
        if ( v21 )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)(v21 + 136));
        }
      }
      if ( v3 )
      {
        v37 = *(_DWORD *)(v8 + v9 + 4);
        v11 = 0LL;
        v36 = -1;
        v39 = qword_1401684C0 & 2;
        if ( (qword_1401684C0 & 2) != 0 )
        {
          v36 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(5124LL, &EventProfilerEnter, a3, 5124);
          }
        }
        if ( KeGetCurrentIrql() < 2u )
        {
          Current = DXGTHREAD::GetCurrent();
          v11 = Current;
          if ( Current )
          {
            if ( *((int *)Current + 13) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 186;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_ProfilerEntryCount >= 0",
                186LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v13 = *((_DWORD *)v11 + 13);
            if ( !v13 )
            {
              *((_DWORD *)v11 + 14) = 5124;
            }
            *((_DWORD *)v11 + 13) = v13 + 1;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)a1 + 1229, 1u);
        CurrentIrql = KeGetCurrentIrql();
        v38 = 0LL;
        if ( CurrentIrql < 2u && (v14 = DXGTHREAD::GetCurrent(), (v38 = v14) != 0LL) )
        {
          v35 = *((_DWORD *)v14 + 12);
        }
        else
        {
          v35 = 0;
        }
        v40 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( *((_DWORD *)Global + 417) )
          {
            v24 = *((unsigned int *)a1 + 111);
            if ( (v24 & 0x20) == 0 && (v24 & 4) == 0 )
            {
              v25 = DXGPROCESS::GetCurrent(v24, v22);
              if ( v25 )
              {
                if ( (*((_BYTE *)v25 + 408) & 1) == 0 && (*((_DWORD *)v25 + 102) & 2) == 0 )
                {
                  v26 = *((_DWORD *)Global + 417);
                  if ( v26 == 2 || v26 == 1 && *((_BYTE *)v25 + 573) )
                  {
                    v27 = DXGGLOBAL::GetGlobal();
                    SessionData = DXGGLOBAL::GetSessionData(v27);
                    if ( SessionData )
                    {
                      v29 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                      if ( v29 )
                      {
                        KeStackAttachProcess(v29, &ApcState);
                        v40 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v15 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))a1 + 105))(*((_QWORD *)a1 + 36), v37, v34);
        if ( v40 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( CurrentIrql != KeGetCurrentIrql() )
        {
          v31 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)a1, CurrentIrql, v31);
          WdLogGlobalForLineNumber = 2578;
        }
        if ( v38 )
        {
          v16 = *((int *)v38 + 12);
          if ( (_DWORD)v16 != v35 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, v16, v35, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)a1 + 1229);
        if ( (_DWORD)v15 != -1071775466 && (_DWORD)v15 )
        {
          WdLogSingleEntry1(2LL, v15);
          WdLogGlobalForLineNumber = 2580;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v15,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v11 )
        {
          if ( *((int *)v11 + 13) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 196;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_ProfilerEntryCount > 0",
              196LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*((_DWORD *)v11 + 13))-- == 1 )
          {
            *((_DWORD *)v11 + 14) = -1;
          }
        }
        if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, a3, v36);
        }
        v4 = v34;
      }
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(Timeout) = v5;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        a1,
        Timeout);
    }
    if ( (*(_DWORD *)(v8 + v9 + 216) & 2) == 0 )
    {
      *v10 = 0;
      PoFxCompleteIdleState(*((POHANDLE *)a1 + 418), v5);
      if ( v7 )
      {
        if ( !v4 )
        {
          v18 = *(_QWORD *)(v8 + v9 + 512);
          if ( v18 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v18 + 136));
          }
        }
        if ( *(_DWORD *)(v8 + v9 + 208) == 7 )
        {
          v19 = *(_DWORD *)(v8 + v9 + 4);
          v20 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::NotifySharedPowerGraphicsFStateTransition(v20, a1, v19, v4, 0);
        }
      }
    }
  }
  else
  {
    PoFxCompleteIdleState(*((POHANDLE *)a1 + 418), Component);
  }
}
