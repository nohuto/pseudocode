/*
 * XREFs of ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 * Callers:
 *     ?PowerRuntimeComponentIdleStateCallback_Thread@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RecordEnteringIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentIdleStateCallback_Worker(
        DXGADAPTER *this,
        ULONG a2,
        __int64 a3,
        char a4)
{
  char v4; // r13
  __int64 v5; // rbx
  int v6; // esi
  DXGADAPTER *v7; // rbp
  __int64 v8; // r15
  __int64 v9; // r14
  char v10; // bl
  _BYTE *v11; // r12
  struct DXGTHREAD *v12; // rsi
  struct DXGTHREAD *Current; // rax
  int v14; // eax
  struct DXGTHREAD *v15; // r13
  struct DXGTHREAD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _QWORD *i; // r14
  _QWORD *v23; // rsi
  __int64 v24; // rdx
  struct DXGGLOBAL *Global; // rbx
  __int64 v26; // rcx
  struct DXGPROCESS *v27; // rax
  int v28; // ecx
  DXGGLOBAL *v29; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  KIRQL v34; // al
  __int64 v35; // r13
  KIRQL v36; // al
  __int64 v37; // [rsp+20h] [rbp-F8h]
  char v38; // [rsp+60h] [rbp-B8h]
  char v39; // [rsp+60h] [rbp-B8h]
  KIRQL CurrentIrql; // [rsp+62h] [rbp-B6h]
  unsigned int v42; // [rsp+64h] [rbp-B4h]
  unsigned int v44; // [rsp+6Ch] [rbp-ACh]
  unsigned int v45; // [rsp+6Ch] [rbp-ACh]
  int v46; // [rsp+70h] [rbp-A8h]
  int v47; // [rsp+74h] [rbp-A4h]
  __int64 v48; // [rsp+78h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-98h] BYREF
  char v50; // [rsp+98h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-78h] BYREF

  v4 = a4;
  v5 = a2;
  v6 = a3;
  v7 = this;
  v42 = a3;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentFState, a3, this, a2, a3);
    }
    v8 = *((_QWORD *)v7 + 417);
    v9 = 520 * v5;
    if ( !v4 && *(_BYTE *)(v9 + v8 + 360) )
    {
      v38 = 0;
      v11 = (_BYTE *)(v9 + v8 + 359);
    }
    else
    {
      v38 = 1;
      if ( (*((int *)v7 + 712) >= 0x2000 || *((_BYTE *)v7 + 3148)) && *(_DWORD *)(v9 + v8 + 208) == 3 )
      {
        v10 = 0;
      }
      else
      {
        v10 = 1;
        *(_DWORD *)(v9 + v8 + 344) = v6;
      }
      v11 = (_BYTE *)(v9 + v8 + 359);
      *v11 = 1;
      if ( v6 )
      {
        this = *(DXGADAPTER **)(v9 + v8 + 512);
        if ( this )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)this + 17);
        }
      }
      if ( v10 )
      {
        v12 = 0LL;
        v44 = *(_DWORD *)(v9 + v8 + 4);
        v47 = -1;
        v48 = qword_1401684C0 & 2;
        if ( (qword_1401684C0 & 2) != 0 )
        {
          v47 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5124);
          }
        }
        if ( KeGetCurrentIrql() < 2u )
        {
          Current = DXGTHREAD::GetCurrent();
          v12 = Current;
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
            v14 = *((_DWORD *)v12 + 13);
            if ( !v14 )
            {
              *((_DWORD *)v12 + 14) = 5124;
            }
            *((_DWORD *)v12 + 13) = v14 + 1;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v7 + 1229);
        CurrentIrql = KeGetCurrentIrql();
        v15 = 0LL;
        if ( CurrentIrql < 2u && (v16 = DXGTHREAD::GetCurrent(), (v15 = v16) != 0LL) )
        {
          v46 = *((_DWORD *)v16 + 12);
        }
        else
        {
          v46 = 0;
        }
        v50 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( *((_DWORD *)Global + 417) )
          {
            v26 = *((unsigned int *)v7 + 111);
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
                        v50 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v17 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))v7 + 105))(*((_QWORD *)v7 + 36), v44, v42);
        if ( v50 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( CurrentIrql != KeGetCurrentIrql() )
        {
          v34 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)v7, CurrentIrql, v34);
          WdLogGlobalForLineNumber = 2578;
        }
        if ( v15 )
        {
          v18 = *((int *)v15 + 12);
          if ( (_DWORD)v18 != v46 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v15 + 12), v46, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v7 + 1229);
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
        if ( v12 )
        {
          if ( *((int *)v12 + 13) <= 0 )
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
          if ( (*((_DWORD *)v12 + 13))-- == 1 )
          {
            *((_DWORD *)v12 + 14) = -1;
          }
        }
        if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, a3, v47);
        }
        v4 = a4;
        v6 = v42;
      }
      LODWORD(v5) = a2;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v37) = v5;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        v7,
        v37);
    }
    if ( (*(_DWORD *)(v9 + v8 + 216) & 2) == 0 )
    {
      *v11 = 0;
      if ( !v4 )
      {
        PoFxCompleteIdleState(*((POHANDLE *)v7 + 418), v5);
      }
      if ( v38 )
      {
        if ( !v6 )
        {
          v20 = *(_QWORD *)(v9 + v8 + 512);
          if ( v20 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v20 + 136));
          }
        }
        if ( *(_DWORD *)(v9 + v8 + 208) == 7 )
        {
          v45 = *(_DWORD *)(v9 + v8 + 4);
          if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2731;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  2731LL,
                  v32,
                  v33,
                  0LL,
                  2,
                  -1,
                  L"m_pGlobal != NULL",
                  171,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
          v21 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
          v39 = 0;
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( KeGetCurrentIrql() < 2u )
          {
            if ( *(struct _KTHREAD **)(v21 + 1784) != KeGetCurrentThread() )
            {
              DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v21 + 1776));
              v39 = 1;
            }
          }
          else
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 1768), &LockHandle);
          }
          for ( i = *(_QWORD **)(v21 + 1808); ; i = (_QWORD *)*i )
          {
            v23 = 0LL;
            if ( i != (_QWORD *)(v21 + 1808) )
            {
              v23 = i;
            }
            if ( !v23 )
            {
              break;
            }
            if ( (DXGADAPTER *)v23[4] == v7 )
            {
              if ( v23[7] )
              {
                v35 = KeGetCurrentIrql();
                ((void (__fastcall *)(DXGADAPTER *, _QWORD, _QWORD, _QWORD, _QWORD))v23[7])(v7, v45, v42, 0LL, v23[3]);
                if ( (_BYTE)v35 != KeGetCurrentIrql() )
                {
                  v36 = KeGetCurrentIrql();
                  WdLogSingleEntry5(0LL, 275LL, 16LL, v21, v35, v36);
                  WdLogGlobalForLineNumber = 7421;
                }
              }
            }
          }
          if ( KeGetCurrentIrql() < 2u )
          {
            if ( v39 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v21 + 1792));
              ExReleasePushLockSharedEx((PULONG_PTR)(v21 + 1776), 0);
              KeLeaveCriticalRegion();
            }
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
      }
    }
  }
  else if ( !a4 )
  {
    PoFxCompleteIdleState(*((POHANDLE *)this + 418), a2);
  }
}
