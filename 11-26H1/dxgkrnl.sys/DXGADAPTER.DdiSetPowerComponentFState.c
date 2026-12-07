/*
 * XREFs of ?DdiSetPowerComponentFState@DXGADAPTER@@QEAAJKK@Z
 * Callers:
 *     ?NotifyMemorySegmentHasData@DXGADAPTER@@QEAAJIE@Z
 *     DXGADAPTER_DdiSetPowerComponentFState
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiSetPowerComponentFState(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  int v3; // r13d
  struct DXGTHREAD *v5; // rdi
  __int64 v6; // r12
  struct DXGTHREAD *Current; // rax
  int v8; // eax
  KIRQL CurrentIrql; // al
  __int64 v10; // r15
  struct DXGTHREAD *v11; // rbx
  struct DXGTHREAD *v12; // rax
  int v13; // r14d
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v19; // rdx
  struct DXGGLOBAL *Global; // rsi
  __int64 v21; // rcx
  struct DXGPROCESS *v22; // rax
  int v23; // ecx
  DXGGLOBAL *v24; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v26; // rcx
  KIRQL v27; // al
  unsigned int v29; // [rsp+54h] [rbp-84h]
  char v30; // [rsp+58h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-78h] BYREF

  v3 = -1;
  v29 = a3;
  v5 = 0LL;
  v6 = qword_1401684C0 & 2;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v3 = 5124;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5124);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v5 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 186;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 186LL, 0LL, 0LL, 0LL, 0LL);
      }
      v8 = *((_DWORD *)v5 + 13);
      if ( !v8 )
      {
        *((_DWORD *)v5 + 14) = 5124;
      }
      *((_DWORD *)v5 + 13) = v8 + 1;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 1229);
  CurrentIrql = KeGetCurrentIrql();
  v10 = CurrentIrql;
  v11 = 0LL;
  if ( CurrentIrql < 2u && (v12 = DXGTHREAD::GetCurrent(), (v11 = v12) != 0LL) )
  {
    v13 = *((_DWORD *)v12 + 12);
  }
  else
  {
    v13 = 0;
  }
  v30 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( *((_DWORD *)Global + 417) )
    {
      v21 = *((unsigned int *)this + 111);
      if ( (v21 & 0x20) == 0 && (v21 & 4) == 0 )
      {
        v22 = DXGPROCESS::GetCurrent(v21, v19);
        if ( v22 )
        {
          if ( (*((_BYTE *)v22 + 408) & 1) == 0 && (*((_DWORD *)v22 + 102) & 2) == 0 )
          {
            v23 = *((_DWORD *)Global + 417);
            if ( v23 == 2 || v23 == 1 && *((_BYTE *)v22 + 573) )
            {
              v24 = DXGGLOBAL::GetGlobal();
              SessionData = DXGGLOBAL::GetSessionData(v24);
              if ( SessionData )
              {
                v26 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                if ( v26 )
                {
                  KeStackAttachProcess(v26, &ApcState);
                  v30 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  v14 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 105))(*((_QWORD *)this + 36), a2, v29);
  if ( v30 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v10 != KeGetCurrentIrql() )
  {
    v27 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v10, v27);
    WdLogGlobalForLineNumber = 2578;
  }
  if ( v11 )
  {
    v15 = *((int *)v11 + 12);
    if ( (_DWORD)v15 != v13 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v11 + 12), v13, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 1229);
  if ( (_DWORD)v14 != -1071775466 && (_DWORD)v14 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 2580;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v5 )
  {
    if ( *((int *)v5 + 13) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 196;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount > 0", 196LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v5 + 13))-- == 1 )
    {
      *((_DWORD *)v5 + 14) = -1;
    }
  }
  if ( v6 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v3);
  }
  return (unsigned int)v14;
}
