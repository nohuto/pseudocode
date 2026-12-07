/*
 * XREFs of ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callees:
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?EtwProfilerTypeName@DripsBlockerTrackingHelper@@KAPEAGW4_DXGKETW_PROFILER_TYPE@@PEAI@Z
 *     ?GetElapsed@TimeInterval@DripsBlockerTrackingHelper@@SA_K_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqszq_EtwWriteTransfer
 *     McTemplateK0qqsz_EtwWriteTransfer
 */

void __fastcall DXGGLOBAL::StartCoreDripsBlockerTracking(
        DXGGLOBAL *this,
        __int64 a2,
        const char *a3,
        struct _EPROCESS *a4)
{
  bool v8; // zf
  struct _KTHREAD **v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r9d
  int v14; // r15d
  struct DXGTHREAD *DxgThread; // rax
  unsigned __int64 Elapsed; // rax
  unsigned __int64 v17; // r12
  char *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  const wchar_t *v21; // r10
  __int64 v22; // r15
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rsi
  __int64 v27; // rdi
  const wchar_t *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rbx
  unsigned int v32; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v33; // [rsp+54h] [rbp-1Ch] BYREF
  struct _KTHREAD **v34; // [rsp+58h] [rbp-18h]
  char v35; // [rsp+60h] [rbp-10h]
  struct DXGTHREAD *v36; // [rsp+A8h] [rbp+38h] BYREF

  if ( a2 )
  {
    if ( a4 )
    {
      if ( *((_DWORD *)this + 526) && *((_BYTE *)this + 304360) )
      {
        v8 = (DXGGLOBAL *)((char *)this + 2112) == 0LL;
        v9 = (struct _KTHREAD **)((char *)this + 2112);
        v34 = v9;
        v35 = 0;
        if ( v8 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 622;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
          v9 = v34;
        }
        if ( v9[3] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 629;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
        }
        v10 = (__int64)v34;
        KeEnterCriticalRegion();
        if ( *(struct _KTHREAD **)(v10 + 24) == KeGetCurrentThread() )
        {
          if ( *(int *)(v10 + 32) <= 0 )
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
          ++*(_DWORD *)(v10 + 32);
        }
        else
        {
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 8), 0) )
          {
            if ( bTracingEnabled )
            {
              v13 = *(_DWORD *)(v10 + 36);
              if ( v13 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, v13);
              }
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v10 + 16));
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 8), 0);
          }
          if ( *(_QWORD *)(v10 + 24) )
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
          if ( *(_DWORD *)(v10 + 32) )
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
          *(_QWORD *)(v10 + 24) = KeGetCurrentThread();
          *(_DWORD *)(v10 + 32) = 1;
        }
        v35 = 1;
        v14 = -1;
        v36 = 0LL;
        if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v36) >= 0 )
        {
          DxgThread = v36;
          if ( v36 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v36 = DxgThread) != 0LL) )
          {
            v14 = *((_DWORD *)DxgThread + 14);
          }
        }
        *((_BYTE *)this + 304409) = 0;
        if ( *((_BYTE *)this + 304432) )
        {
          Elapsed = DripsBlockerTrackingHelper::TimeInterval::GetElapsed(*((_QWORD *)this + 38052));
          v17 = Elapsed;
          v18 = (char *)this + 4720 * *((unsigned int *)this + 76106);
          if ( *((_BYTE *)this + 304433) )
          {
            *(_QWORD *)&v18[72 * *((unsigned int *)this + 76107) + 2440] += Elapsed;
          }
          else
          {
            *(_QWORD *)&v18[72 * *((unsigned int *)this + 76107) + 2432] += Elapsed;
          }
          if ( bTracingEnabled )
          {
            v19 = 4720LL * *((unsigned int *)this + 76106);
            v20 = *((unsigned int *)this + 76107);
            LODWORD(v36) = 0;
            v21 = DripsBlockerTrackingHelper::EtwProfilerTypeName(
                    *(_DWORD *)((char *)this + 72 * v20 + v19 + 2452),
                    &v36);
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
            {
              McTemplateK0qqqszq_EtwWriteTransfer(
                *((unsigned __int8 *)this + 304433),
                &DripsBlockerTracking_AddD0LagTime,
                (__int64)this + 4720 * *((unsigned int *)this + 76106) + 2288,
                *((_DWORD *)this + 76106),
                *((_DWORD *)this + 76107),
                *((_BYTE *)this + 304433),
                (const char *)this + 4720 * *((unsigned int *)this + 76106) + 2288,
                v21,
                v17 / 0x2710);
            }
          }
          *((_BYTE *)this + 304432) = 0;
        }
        if ( *((_BYTE *)this + 304360) )
        {
          v33 = 0;
          v32 = 0;
          LOBYTE(v36) = 0;
          if ( (int)DripsBlockerTrackingHelper::DoGetProcessEntry(
                      (__int64)this + 2280,
                      a2,
                      a3,
                      (__int64)a4,
                      v14,
                      &v33,
                      &v32,
                      (__int64)&v36) >= 0
            && !(_BYTE)v36 )
          {
            v22 = v32;
            v23 = v33;
            v24 = 4720LL * v33;
            v25 = v24 + 72 * (v32 + 2LL);
            ++*(_DWORD *)((char *)this + v25 + 2280);
            v26 = v24 + 72 * v22;
            ++*(_DWORD *)((char *)this + v26 + 2428);
            *(_DWORD *)((char *)this + v26 + 2456) += *((_BYTE *)this + 304384) != 0;
            if ( *(_DWORD *)((char *)this + v25 + 2280) == 1 )
            {
              if ( !*((_BYTE *)this + v26 + 2392) && !*((_BYTE *)this + 304384) )
              {
                v27 = 72 * v22 + 4720 * v23;
                *(LARGE_INTEGER *)((char *)this + v27 + 2400) = KeQueryPerformanceCounter(0LL);
                *((_BYTE *)this + v27 + 2392) = 1;
              }
              if ( bTracingEnabled )
              {
                LODWORD(v36) = 0;
                v28 = DripsBlockerTrackingHelper::EtwProfilerTypeName(*(_DWORD *)((char *)this + v26 + 2452), &v36);
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                {
                  McTemplateK0qqsz_EtwWriteTransfer(
                    (__int64)this + 4720 * v23 + 2288,
                    v29,
                    v30,
                    v23,
                    v22,
                    (const char *)this + 4720 * v23 + 2288,
                    v28);
                }
              }
            }
          }
        }
        if ( v35 )
        {
          v31 = (__int64)v34;
          v35 = 0;
          if ( v34[3] != KeGetCurrentThread() )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v34, 0LL, 0LL);
            WdLogGlobalForLineNumber = 553;
          }
          if ( *(int *)(v31 + 32) <= 0 )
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
          v8 = (*(_DWORD *)(v31 + 32))-- == 1;
          if ( v8 )
          {
            *(_QWORD *)(v31 + 24) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v31 + 8), 0);
          }
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 510;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 504;
  }
}
