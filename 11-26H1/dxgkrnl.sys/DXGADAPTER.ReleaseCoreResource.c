/*
 * XREFs of ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 * Callers:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CheckExclusiveOwnership@DXGGLOBAL@@QEAAEXZ
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?IommuEndExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     DxgkLock2
 *     DxgkPresent
 *     DxgkUnlock2
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ?AddActiveTime@DripsBlockerTrackingHelper@@IEAAXII@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?RtlStringCbCatA@@YAJPEAD_KPEBD@Z
 *     ?UpdateLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXII@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ReleaseCoreResource(PERESOURCE *this, const char *a2)
{
  PERESOURCE v4; // rax
  struct DXGGLOBAL *Global; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 v9; // r8
  PERESOURCE v10; // r14
  __int64 v11; // rsi
  struct _KTHREAD **v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r15d
  struct DXGTHREAD *DxgThread; // rax
  __int64 i; // rcx
  SIZE_T v19; // r13
  const CHAR *ProcessImageFileName; // rdx
  __int64 v21; // rcx
  _BYTE *v22; // r9
  __int64 v23; // rcx
  _BYTE *v24; // rax
  int v25; // r9d
  unsigned int j; // r15d
  __int64 v27; // rsi
  __int64 k; // r12
  __int64 v29; // r14
  int v30; // eax
  int v31; // eax
  __int64 v32; // rsi
  __int64 v33; // rdi
  ADAPTER_RENDER *v35; // rcx
  int v36; // [rsp+58h] [rbp-29h]
  __int64 v37; // [rsp+60h] [rbp-21h] BYREF
  __int64 v38; // [rsp+68h] [rbp-19h]
  char v39; // [rsp+70h] [rbp-11h]
  _OWORD Source2[2]; // [rsp+78h] [rbp-9h] BYREF
  char v41; // [rsp+98h] [rbp+17h]

  if ( !ExIsResourceAcquiredSharedLite(this[21]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4295;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ExIsResourceAcquiredSharedLite(m_pCoreResource)",
      4295LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[23] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4296;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NULL == m_pWorkerThreadOfExclusiveOwner[0]",
      4296LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = this[405];
  if ( v4 && LOBYTE(v4[7].ActiveCount) )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4304;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        4304LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v35 = (ADAPTER_RENDER *)this[405];
    if ( *((_QWORD *)v35 + 93) )
    {
      ADAPTER_RENDER::ResumeScheduler(v35, 1, 0);
    }
    LOBYTE(this[405][7].ActiveCount) = 0;
  }
  Global = DXGGLOBAL::GetGlobal();
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  v10 = this[29];
  v11 = CurrentProcess;
  if ( v10 )
  {
    if ( CurrentProcess )
    {
      if ( *((_DWORD *)Global + 526) && *((_BYTE *)Global + 304360) )
      {
        v12 = (struct _KTHREAD **)((char *)Global + 2112);
        v38 = (__int64)Global + 2112;
        v39 = 0;
        if ( Global == (struct DXGGLOBAL *)-2112LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 622;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
          v12 = 0LL;
        }
        if ( v12[3] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 629;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
        }
        v13 = v38;
        KeEnterCriticalRegion();
        if ( *(struct _KTHREAD **)(v13 + 24) == KeGetCurrentThread() )
        {
          if ( *(int *)(v13 + 32) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 504;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              504LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ++*(_DWORD *)(v13 + 32);
        }
        else
        {
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0) )
          {
            if ( bTracingEnabled )
            {
              v25 = *(_DWORD *)(v13 + 36);
              if ( v25 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v14, (const EVENT_DESCRIPTOR *)"g", v15, v25);
              }
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v13 + 16));
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
          }
          if ( *(_QWORD *)(v13 + 24) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 530;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NULL == m_OwningThread",
              530LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *(_DWORD *)(v13 + 32) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 531;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"0 == m_OwnerAcquireCount",
              531LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_QWORD *)(v13 + 24) = KeGetCurrentThread();
          *(_DWORD *)(v13 + 32) = 1;
        }
        v16 = -1;
        v39 = 1;
        v36 = -1;
        v37 = 0LL;
        if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v37) >= 0 )
        {
          DxgThread = (struct DXGTHREAD *)v37;
          if ( v37 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v37 = (__int64)DxgThread) != 0) )
          {
            v16 = *((_DWORD *)DxgThread + 14);
            v36 = v16;
          }
        }
        if ( *((_BYTE *)Global + 304360) )
        {
          v37 = 0x1F4E000003F1LL;
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            if ( v16 == *((_DWORD *)&v37 + i) )
            {
              goto LABEL_72;
            }
          }
          v41 = 0;
          memset(Source2, 0, sizeof(Source2));
          v19 = 0LL;
          ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(v11);
          if ( !ProcessImageFileName )
          {
            ProcessImageFileName = File;
          }
          v21 = 2147483646LL;
          v22 = Source2;
          v9 = 33LL;
          while ( v21 && *ProcessImageFileName )
          {
            *v22++ = *ProcessImageFileName++;
            --v21;
            if ( !--v9 )
            {
              *(v22 - 1) = 0;
              LOBYTE(Source2[0]) = 0;
              goto LABEL_57;
            }
          }
          *v22 = 0;
          if ( !a2
            || RtlStringCbCatA((char *)Source2, 0x21uLL, "-") >= 0 && RtlStringCbCatA((char *)Source2, 0x21uLL, a2) >= 0 )
          {
            v23 = 33LL;
            v24 = Source2;
            while ( *v24 )
            {
              ++v24;
              if ( !--v23 )
              {
                WdLogSingleEntry1(3LL, -1073741811LL);
                WdLogGlobalForLineNumber = 856;
                goto LABEL_57;
              }
            }
            v19 = 33 - v23;
          }
LABEL_57:
          for ( j = 0; j < 0x40; ++j )
          {
            v27 = 4720LL * j;
            if ( *((_BYTE *)Global + v27 + 2384)
              && *(PERESOURCE *)((char *)Global + v27 + 2280) == v10
              && RtlCompareMemory((char *)Global + v27 + 2288, Source2, v19) == v19 )
            {
              v9 = *(unsigned int *)((char *)Global + v27 + 2324);
              for ( k = 0LL; (unsigned int)k < (unsigned int)v9; k = (unsigned int)(k + 1) )
              {
                if ( *(_DWORD *)((char *)Global + 72 * k + v27 + 2452) == v36 )
                {
                  v29 = v27 + 72 * (k + 2);
                  v30 = *(_DWORD *)((char *)Global + v29 + 2280);
                  if ( v30 )
                  {
                    v31 = v30 - 1;
                    *(_DWORD *)((char *)Global + v29 + 2280) = v31;
                    if ( !v31 )
                    {
                      v32 = v27 + 72 * k;
                      if ( *((_BYTE *)Global + v32 + 2392) == 1 )
                      {
                        DripsBlockerTrackingHelper::AddActiveTime((struct DXGGLOBAL *)((char *)Global + 2280), j, k);
                        *((_BYTE *)Global + v32 + 2392) = 0;
                        *(_DWORD *)((char *)Global + v29 + 2280) = 0;
                      }
                      DripsBlockerTrackingHelper::UpdateLastActiveEntry(
                        (struct DXGGLOBAL *)((char *)Global + 2280),
                        j,
                        k);
                    }
                  }
                  goto LABEL_72;
                }
              }
            }
          }
        }
LABEL_72:
        if ( v39 )
        {
          v33 = v38;
          v39 = 0;
          if ( *(struct _KTHREAD **)(v38 + 24) != KeGetCurrentThread() )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, v38, 0LL, 0LL);
            WdLogGlobalForLineNumber = 553;
          }
          if ( *(int *)(v33 + 32) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 556;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              556LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)(v33 + 32))-- == 1 )
          {
            *(_QWORD *)(v33 + 24) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v33 + 8), 0);
          }
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 546;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 540;
  }
  if ( bTracingEnabled
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventReleaseAdapterLock, v9, this);
  }
  ExReleaseResourceLite(this[21]);
  KeLeaveCriticalRegion();
}
