/*
 * XREFs of DxgkGetPresentStats
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetPresentStats(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r15d
  unsigned int v5; // r13d
  __int64 v6; // r12
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rsi
  struct DXGPROCESS *v10; // rdi
  struct _KTHREAD **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rbx
  unsigned int v17; // edx
  int v18; // edx
  __int64 v19; // rbx
  DXGADAPTER *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // edi
  __int64 result; // rax
  __int64 v26; // rsi
  __int64 v27; // r8
  __int64 v28; // rbx
  unsigned int v29; // edx
  int v30; // edx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _KTHREAD **v35; // [rsp+58h] [rbp-A8h] BYREF
  char v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  DXGADAPTER *v38[2]; // [rsp+70h] [rbp-90h] BYREF
  char v39; // [rsp+80h] [rbp-80h] BYREF
  char v40; // [rsp+81h] [rbp-7Fh]
  _BYTE v41[16]; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v42; // [rsp+98h] [rbp-68h]
  _BYTE v43[16]; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v44; // [rsp+D8h] [rbp-28h]
  char v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]

  v37 = a4;
  v4 = a3;
  v5 = a2;
  v6 = (unsigned int)a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v10 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v10 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( !v9 )
  {
    v24 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 641;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v24;
  }
  v10 = v9;
LABEL_5:
  if ( (*(unsigned int (**)(void))(*((_QWORD *)v10 + 11) + 232LL))() )
  {
    v11 = (struct _KTHREAD **)((char *)v10 + 104);
    v36 = 0;
    v35 = (struct _KTHREAD **)((char *)v10 + 104);
    if ( v10 == (struct DXGPROCESS *)-104LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v35;
    }
    if ( v11[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v35);
    if ( v10 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v10 + 32) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0) )
    {
      DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v10 + 248), v12, v13);
      ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 66);
    v14 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
    if ( (*((_DWORD *)v10 + 102) & 0x100) == 0 )
    {
      if ( (unsigned int)v14 < *((_DWORD *)v10 + 74) )
      {
        v15 = *((_QWORD *)v10 + 35);
        v16 = 2 * v14;
        v17 = *(_DWORD *)(v15 + 8 * v16 + 8);
        if ( (unsigned int)v6 >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 )
        {
          v18 = v17 & 0x1F;
          if ( v18 )
          {
            if ( v18 == 1 )
            {
              v19 = *(_QWORD *)(v15 + 8 * v16);
              goto LABEL_22;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v19 = 0LL;
LABEL_22:
      v38[0] = (DXGADAPTER *)v19;
      if ( v19 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24));
        v38[1] = (DXGADAPTER *)-1LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)v10 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
      KeLeaveCriticalRegion();
      if ( v19 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v39, (struct DXGADAPTER *const)v19, 0LL);
        if ( v45 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v43, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7735;
        }
        v20 = v44;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v44 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v44 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v21, (const EVENT_DESCRIPTOR *)"g", v22, 72);
            }
            KeWaitForSingleObject((char *)v44 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v44, 0LL);
          v20 = v44;
        }
        v46 = 0LL;
        v45 = 1;
        if ( *((_DWORD *)v20 + 50) == 1 )
        {
          if ( v42 == v44 || (COREACCESS::AcquireShared((COREACCESS *)v41, 0LL), *((_DWORD *)v42 + 50) == 1) )
          {
            v40 = 1;
            if ( !*(_BYTE *)(v19 + 3129) && (v23 = *(_QWORD *)(v19 + 3240)) != 0 )
            {
              v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v23 + 736) + 8LL)
                                                                               + 520LL))(
                      *(_QWORD *)(v23 + 744),
                      v5,
                      v4,
                      v37);
              if ( v40 )
              {
                COREADAPTERACCESS::Release((COREADAPTERACCESS *)&v39);
              }
              COREACCESS::~COREACCESS((COREACCESS *)v43);
              COREACCESS::~COREACCESS((COREACCESS *)v41);
            }
            else
            {
              v24 = -1073741811;
              WdLogSingleEntry2(2LL, v19, -1073741811LL);
              WdLogGlobalForLineNumber = 695;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DXGADAPTER 0x%I64x is not an active render adapter, returning 0x%I64x",
                v19,
                -1073741811LL,
                0LL,
                0LL,
                0LL);
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v39);
            }
            DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
            goto LABEL_39;
          }
          COREACCESS::Release((COREACCESS *)v41);
        }
        COREACCESS::Release((COREACCESS *)v43);
        v24 = -1073741130;
        WdLogSingleEntry2(2LL, v19, -1073741130LL);
        WdLogGlobalForLineNumber = 686;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire shared access for DXGADAPTER 0x%I64x, returning 0x%I64x",
          v19,
          -1073741130LL,
          0LL,
          0LL,
          0LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v39);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v38);
      }
      else
      {
        v24 = -1073741811;
        WdLogSingleEntry2(2LL, v6, -1073741811LL);
        WdLogGlobalForLineNumber = 674;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
          v6,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
LABEL_39:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v35);
      return v24;
    }
    v26 = *((_QWORD *)v10 + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v26 + 248));
    if ( (unsigned int)v14 < *(_DWORD *)(v26 + 296) )
    {
      v27 = *(_QWORD *)(v26 + 280);
      v28 = 2 * v14;
      v29 = *(_DWORD *)(v27 + 8 * v28 + 8);
      if ( (unsigned int)v6 >> 30 == ((v29 >> 5) & 3) && (v29 & 0x2000) == 0 )
      {
        v30 = v29 & 0x1F;
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            v19 = *(_QWORD *)(v27 + 8 * v28);
LABEL_54:
            _InterlockedDecrement((volatile signed __int32 *)(v26 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v26 + 248), 0);
            KeLeaveCriticalRegion();
            v4 = a3;
            goto LABEL_22;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
    goto LABEL_54;
  }
  WdLogSingleEntry2(3LL, (__int64)v10, -1073741790LL);
  result = 3221225506LL;
  WdLogGlobalForLineNumber = 653;
  return result;
}
