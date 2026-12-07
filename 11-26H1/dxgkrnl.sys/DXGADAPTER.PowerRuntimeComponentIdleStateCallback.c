/*
 * XREFs of ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 * Callers:
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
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

void __fastcall DXGADAPTER::PowerRuntimeComponentIdleStateCallback(
        DXGADAPTER *this,
        ULONG Component,
        __int64 a3,
        char a4)
{
  char v4; // bl
  unsigned int v5; // r13d
  __int64 v7; // r12
  char v8; // si
  __int64 v9; // r14
  __int64 v10; // rbp
  char v11; // bl
  _BYTE *v12; // r15
  struct DXGTHREAD *v13; // r13
  struct DXGTHREAD *Current; // rax
  int v15; // eax
  struct DXGTHREAD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  DXGGLOBAL *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  struct DXGGLOBAL *Global; // rbx
  __int64 v26; // rcx
  struct DXGPROCESS *v27; // rax
  int v28; // ecx
  DXGGLOBAL *v29; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v31; // rcx
  PSLIST_ENTRY v32; // rax
  KIRQL v33; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-D8h]
  KIRQL CurrentIrql; // [rsp+51h] [rbp-A7h]
  unsigned int v37; // [rsp+54h] [rbp-A4h]
  int v38; // [rsp+58h] [rbp-A0h]
  int v39; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v40; // [rsp+60h] [rbp-98h]
  struct DXGTHREAD *v41; // [rsp+68h] [rbp-90h]
  __int64 v42; // [rsp+70h] [rbp-88h]
  char v43; // [rsp+78h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  v4 = a4;
  v5 = a3;
  v37 = a3;
  v7 = Component;
  v8 = 1;
  if ( *((_QWORD *)this + 518)
    && (Component == 1 || Component == 4)
    && _InterlockedIncrement((volatile signed __int32 *)this + 1026) > 1 )
  {
    while ( 1 )
    {
      v32 = ExpInterlockedPopEntrySList((PSLIST_HEADER)this + 258);
      if ( v32 )
      {
        break;
      }
      if ( KeGetCurrentIrql() < 2u )
      {
        KeWaitForSingleObject((char *)this + 4072, Executive, 0, 0, 0LL);
      }
      else
      {
        KeStallExecutionProcessor(0x64u);
      }
    }
    LODWORD(v32[1].Next) = v7;
    HIDWORD(v32[1].Next) = v5;
    *((_BYTE *)&v32[1].Next + 8) = v4;
    ExInterlockedInsertTailList((PLIST_ENTRY)this + 257, (PLIST_ENTRY)v32, (PKSPIN_LOCK)this + 512);
    KeSetEvent((PRKEVENT)((char *)this + 4024), 0, 0);
  }
  else if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentFState, a3, this, Component, a3);
    }
    v9 = *((_QWORD *)this + 417);
    v10 = 520 * v7;
    if ( !v4 && *(_BYTE *)(v9 + v10 + 360) )
    {
      v8 = 0;
      v12 = (_BYTE *)(v10 + v9 + 359);
    }
    else
    {
      if ( (*((int *)this + 712) >= 0x2000 || *((_BYTE *)this + 3148)) && *(_DWORD *)(v9 + v10 + 208) == 3 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 1;
        *(_DWORD *)(v9 + v10 + 344) = v5;
      }
      v12 = (_BYTE *)(v10 + v9 + 359);
      *v12 = 1;
      if ( v5 )
      {
        v23 = *(_QWORD *)(v9 + v10 + 512);
        if ( v23 )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)(v23 + 136));
        }
      }
      if ( v11 )
      {
        v13 = 0LL;
        v40 = *(_DWORD *)(v9 + v10 + 4);
        v39 = -1;
        v42 = qword_1401684C0 & 2;
        if ( (qword_1401684C0 & 2) != 0 )
        {
          v39 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(5124LL, &EventProfilerEnter, a3, 5124);
          }
        }
        if ( KeGetCurrentIrql() < 2u )
        {
          Current = DXGTHREAD::GetCurrent();
          v13 = Current;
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
            v15 = *((_DWORD *)v13 + 13);
            if ( !v15 )
            {
              *((_DWORD *)v13 + 14) = 5124;
            }
            *((_DWORD *)v13 + 13) = v15 + 1;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)this + 1229, 1u);
        CurrentIrql = KeGetCurrentIrql();
        v41 = 0LL;
        if ( CurrentIrql < 2u && (v16 = DXGTHREAD::GetCurrent(), (v41 = v16) != 0LL) )
        {
          v38 = *((_DWORD *)v16 + 12);
        }
        else
        {
          v38 = 0;
        }
        v43 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( *((_DWORD *)Global + 417) )
          {
            v26 = *((unsigned int *)this + 111);
            if ( (v26 & 0x20) == 0 && (v26 & 4) == 0 )
            {
              v27 = DXGPROCESS::GetCurrent(v26, v24);
              if ( v27 )
              {
                if ( (*((_BYTE *)v27 + 408) & 1) == 0 && (*((_DWORD *)v27 + 102) & 2) == 0 )
                {
                  v28 = *((_DWORD *)Global + 417);
                  if ( v28 == 2 || v28 == 1 && *((_BYTE *)v27 + 573) )
                  {
                    v29 = DXGGLOBAL::GetGlobal();
                    SessionData = DXGGLOBAL::GetSessionData(v29);
                    if ( SessionData )
                    {
                      v31 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                      if ( v31 )
                      {
                        KeStackAttachProcess(v31, &ApcState);
                        v43 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v17 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 105))(*((_QWORD *)this + 36), v40, v37);
        if ( v43 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( CurrentIrql != KeGetCurrentIrql() )
        {
          v33 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v33);
          WdLogGlobalForLineNumber = 2578;
        }
        if ( v41 )
        {
          v18 = *((int *)v41 + 12);
          if ( (_DWORD)v18 != v38 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, v18, v38, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)this + 1229);
        if ( (_DWORD)v17 != -1071775466 && (_DWORD)v17 )
        {
          WdLogSingleEntry1(2LL, v17);
          WdLogGlobalForLineNumber = 2580;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v17,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v13 )
        {
          if ( *((int *)v13 + 13) <= 0 )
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
          if ( (*((_DWORD *)v13 + 13))-- == 1 )
          {
            *((_DWORD *)v13 + 14) = -1;
          }
        }
        if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, a3, v39);
        }
        v5 = v37;
      }
      v4 = a4;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(Timeout) = v7;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        this,
        Timeout);
    }
    if ( (*(_DWORD *)(v9 + v10 + 216) & 2) == 0 )
    {
      *v12 = 0;
      if ( !v4 )
      {
        PoFxCompleteIdleState(*((POHANDLE *)this + 418), v7);
      }
      if ( v8 )
      {
        if ( !v5 )
        {
          v20 = *(_QWORD *)(v9 + v10 + 512);
          if ( v20 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v20 + 136));
          }
        }
        if ( *(_DWORD *)(v9 + v10 + 208) == 7 )
        {
          v21 = *(_DWORD *)(v9 + v10 + 4);
          v22 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::NotifySharedPowerGraphicsFStateTransition(v22, this, v21, v5, 0);
        }
      }
    }
  }
  else if ( !a4 )
  {
    PoFxCompleteIdleState(*((POHANDLE *)this + 418), Component);
  }
}
