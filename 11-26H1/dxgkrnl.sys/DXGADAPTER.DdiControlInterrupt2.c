/*
 * XREFs of ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 * Callers:
 *     ?DdiControlInterrupt@DXGADAPTER@@QEAAJW4_DXGK_INTERRUPT_TYPE@@EI@Z
 *     ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 *     DXGADAPTER_DdiControlInterrupt2
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?VSyncStateChange@VSYNC_TIME_STATS@@QEAAXW4_DXGK_CRTC_VSYNC_STATE@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiControlInterrupt2(
        DXGADAPTER *this,
        struct _DXGKARG_CONTROLINTERRUPT2 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  char v5; // r12
  struct DXGTHREAD *Current; // rax
  struct DXGTHREAD *v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v15; // r15d
  LARGE_INTEGER v16; // rax
  DXGK_INTERRUPT_STATE v17; // r13d
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  KIRQL CurrentIrql; // al
  __int64 v26; // r13
  struct DXGTHREAD *v27; // rbx
  struct DXGTHREAD *v28; // rax
  int v29; // r15d
  __int64 v30; // r12
  KIRQL v31; // al
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  KIRQL v35; // al
  __int64 v36; // r13
  struct DXGTHREAD *v37; // rbx
  struct DXGTHREAD *v38; // rax
  int v39; // r15d
  KIRQL v40; // al
  __int64 v41; // rax
  unsigned int v42; // r15d
  __int64 v43; // rdx
  DXGK_INTERRUPT_STATE v44; // r13d
  unsigned int v45; // r8d
  __int64 v46; // rax
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  signed __int64 v51; // rdi
  signed __int64 v52; // rcx
  __int64 v53; // r9
  unsigned int v54; // eax
  unsigned int v55; // eax
  LARGE_INTEGER v56; // rbx
  _KDPC *v57; // r8
  _KTIMER *v58; // rcx
  struct DXGTHREAD *v59; // rbx
  __int64 v62; // r9
  __int64 v63; // rdx
  struct DXGGLOBAL *Global; // rdi
  __int64 v65; // rcx
  struct DXGPROCESS *v66; // rax
  int v67; // ecx
  DXGGLOBAL *v68; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v70; // rcx
  __int64 i; // rbx
  unsigned __int64 v72; // rtt
  unsigned __int64 v73; // rtt
  unsigned __int64 v74; // rtt
  unsigned __int64 v75; // rtt
  unsigned __int64 v76; // rtt
  unsigned __int64 v77; // rtt
  unsigned int j; // edx
  __int64 v79; // rcx
  unsigned int k; // edx
  __int64 v81; // rcx
  DXGK_INTERRUPT_STATE InterruptState; // [rsp+6Ch] [rbp-5Dh]
  int v84; // [rsp+70h] [rbp-59h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-51h] BYREF
  struct DXGTHREAD *v86; // [rsp+80h] [rbp-49h]
  __int64 v87; // [rsp+88h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-39h] BYREF
  char v89[8]; // [rsp+A8h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+B0h] [rbp-19h] BYREF

  v4 = a4;
  v87 = qword_1401684C0 & 2;
  v5 = a3;
  InterruptState = a2.InterruptState;
  v84 = -1;
  v86 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v84 = 5054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5054);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v86 = Current;
    v9 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 186;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 186LL, 0LL, 0LL, 0LL, 0LL);
      }
      v10 = *((_DWORD *)v9 + 13);
      if ( !v10 )
      {
        *((_DWORD *)v9 + 14) = 5054;
      }
      *((_DWORD *)v9 + 13) = v10 + 1;
    }
  }
  v11 = *((_DWORD *)this + 772) & 0x10;
  if ( !v11 || v4 != -3 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v12 = v11 != 0 ? v4 : 0;
    v13 = *((_QWORD *)this + 565);
    v14 = 112LL * v12;
    v15 = *(_DWORD *)(*((_QWORD *)this + 552) + 4LL * v12);
    v16 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v17 = InterruptState;
    if ( InterruptState )
    {
      if ( InterruptState == DXGK_INTERRUPT_DISABLE )
      {
        if ( !v15 )
        {
          v18 = v16.QuadPart - *(_QWORD *)(v14 + v13);
          LockHandle.LockQueue.Next = 0LL;
          if ( is_mul_ok(v18, 0x3E8uLL) )
          {
            v19 = v18 * (unsigned __int128)0x3E8uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
            v20 = v18 * (unsigned __int128)0x3E8uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
          }
          else
          {
            v72 = v18;
            v18 /= PerformanceFrequency.QuadPart;
            v73 = 1000 * (v72 % PerformanceFrequency.QuadPart);
            v19 = v73 % PerformanceFrequency.QuadPart;
            v20 = 1000 * v18 + v73 / PerformanceFrequency.QuadPart;
          }
          *(_QWORD *)(v14 + v13 + 16) += v20;
LABEL_19:
          *(LARGE_INTEGER *)(v14 + v13) = v16;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
          {
            McTemplateK0qxxx_EtwWriteTransfer(
              v16.QuadPart,
              v19,
              v18,
              InterruptState,
              *(_QWORD *)(v14 + v13 + 16),
              *(_QWORD *)(v14 + v13 + 24),
              *(_QWORD *)(v14 + v13 + 32));
          }
        }
LABEL_21:
        v4 = a4;
        goto LABEL_22;
      }
      if ( InterruptState != 2 || v15 != 1 )
      {
        goto LABEL_21;
      }
      v18 = v16.QuadPart - *(_QWORD *)(v14 + v13);
      LockHandle.LockQueue.Next = 0LL;
      if ( is_mul_ok(v18, 0x3E8uLL) )
      {
        v19 = v18 * (unsigned __int128)0x3E8uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
        v62 = v18 * (unsigned __int128)0x3E8uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v76 = v18;
        v18 /= PerformanceFrequency.QuadPart;
        v77 = 1000 * (v76 % PerformanceFrequency.QuadPart);
        v19 = v77 % PerformanceFrequency.QuadPart;
        v62 = 1000 * v18 + v77 / PerformanceFrequency.QuadPart;
      }
    }
    else
    {
      if ( (unsigned int)(v15 - 1) > 1 )
      {
        goto LABEL_21;
      }
      v18 = v16.QuadPart - *(_QWORD *)(v14 + v13);
      LockHandle.LockQueue.Next = 0LL;
      if ( is_mul_ok(v18, 0x3E8uLL) )
      {
        v19 = v18 * (unsigned __int128)0x3E8uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
        v62 = v18 * (unsigned __int128)0x3E8uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v74 = v18;
        v18 /= PerformanceFrequency.QuadPart;
        v75 = 1000 * (v74 % PerformanceFrequency.QuadPart);
        v19 = v75 % PerformanceFrequency.QuadPart;
        v62 = 1000 * v18 + v75 / PerformanceFrequency.QuadPart;
      }
      if ( v15 != 1 )
      {
        *(_QWORD *)(v14 + v13 + 32) += v62;
        goto LABEL_19;
      }
    }
    *(_QWORD *)(v14 + v13 + 24) += v62;
    goto LABEL_19;
  }
  v17 = InterruptState;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 492); i = (unsigned int)(i + 1) )
  {
    VSYNC_TIME_STATS::VSyncStateChange(
      (VSYNC_TIME_STATS *)(*((_QWORD *)this + 565) + 112LL * (unsigned int)i),
      *(enum _DXGK_CRTC_VSYNC_STATE *)(*((_QWORD *)this + 552) + 4 * i),
      InterruptState);
  }
LABEL_22:
  if ( a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC && !v5 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGADAPTER *)((char *)this + 4464));
  }
  v21 = *((_QWORD *)this + 405);
  if ( !v21
    || (v22 = *(_QWORD *)(v21 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v21 + 736) + 8LL) + 80LL))(v22)
    && *((struct _KTHREAD **)this + 406) != KeGetCurrentThread() )
  {
    if ( !KeReadStateEvent((PRKEVENT)((char *)this + 256)) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, (const EVENT_DESCRIPTOR *)"g", v24, 73);
      }
      KeWaitForSingleObject((char *)this + 256, Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*((PERESOURCE *)this + 35), 1u);
  }
  if ( *((int *)this + 779) >= 2700 && *((_QWORD *)this + 175) )
  {
    LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)__PAIR64__(v17, a2.InterruptType);
    LODWORD(LockHandle.LockQueue.Lock) = v4;
    _InterlockedIncrement((volatile signed __int32 *)this + 1229);
    CurrentIrql = KeGetCurrentIrql();
    v26 = CurrentIrql;
    v27 = 0LL;
    if ( CurrentIrql < 2u && (v28 = DXGTHREAD::GetCurrent(), (v27 = v28) != 0LL) )
    {
      v29 = *((_DWORD *)v28 + 12);
    }
    else
    {
      v29 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v89, this);
    v30 = (*((int (__fastcall **)(_QWORD, _KLOCK_QUEUE_HANDLE *))this + 175))(*((_QWORD *)this + 36), &LockHandle);
    if ( v89[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v26 != KeGetCurrentIrql() )
    {
      v31 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v26, v31);
      WdLogGlobalForLineNumber = 1894;
    }
    if ( v27 && *((_DWORD *)v27 + 12) != v29 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v27 + 12), v29, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1229);
    if ( (_DWORD)v30 != -1073741823 && (_DWORD)v30 != -1073741822 && (_DWORD)v30 )
    {
      WdLogSingleEntry1(2LL, v30);
      WdLogGlobalForLineNumber = 1896;
LABEL_47:
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v33,
          v32,
          v34,
          0LL,
          0,
          -1,
          L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v30,
          0,
          0,
          0,
          0);
      }
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1229);
    v35 = KeGetCurrentIrql();
    v36 = v35;
    v37 = 0LL;
    if ( v35 < 2u && (v38 = DXGTHREAD::GetCurrent(), (v37 = v38) != 0LL) )
    {
      v39 = *((_DWORD *)v38 + 12);
    }
    else
    {
      v39 = 0;
    }
    v89[0] = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( *((_DWORD *)Global + 417) )
      {
        v65 = *((unsigned int *)this + 111);
        if ( (v65 & 0x20) == 0 && (v65 & 4) == 0 )
        {
          v66 = DXGPROCESS::GetCurrent(v65, v63);
          if ( v66 )
          {
            if ( (*((_BYTE *)v66 + 408) & 1) == 0 && (*((_DWORD *)v66 + 102) & 2) == 0 )
            {
              v67 = *((_DWORD *)Global + 417);
              if ( v67 == 2 || v67 == 1 && *((_BYTE *)v66 + 573) )
              {
                v68 = DXGGLOBAL::GetGlobal();
                SessionData = DXGGLOBAL::GetSessionData(v68);
                if ( SessionData )
                {
                  v70 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                  if ( v70 )
                  {
                    KeStackAttachProcess(v70, &ApcState);
                    v89[0] = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    v30 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_CONTROLINTERRUPT2))this + 112))(*((_QWORD *)this + 36), a2);
    if ( v89[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v36 != KeGetCurrentIrql() )
    {
      v40 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v36, v40);
      WdLogGlobalForLineNumber = 1906;
    }
    if ( v37 && *((_DWORD *)v37 + 12) != v39 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v37 + 12), v39, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1229);
    if ( (_DWORD)v30 != -1073741823 && (_DWORD)v30 != -1073741822 && (_DWORD)v30 )
    {
      WdLogSingleEntry1(2LL, v30);
      WdLogGlobalForLineNumber = 1908;
      goto LABEL_47;
    }
  }
  v41 = *((_QWORD *)this + 405);
  v42 = 0;
  if ( !v41
    || (v43 = *(_QWORD *)(v41 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v41 + 736) + 8LL) + 80LL))(v43)
    && *((struct _KTHREAD **)this + 406) != KeGetCurrentThread() )
  {
    ExReleaseResourceLite(*((PERESOURCE *)this + 35));
    KeLeaveCriticalRegion();
  }
  if ( a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC )
  {
    if ( (int)v30 < 0 )
    {
      v44 = InterruptState;
    }
    else
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 562, &LockHandle);
      v44 = InterruptState;
      if ( (*((_DWORD *)this + 772) & 0x10) != 0 )
      {
        v45 = a4;
        if ( a4 == -3 )
        {
          for ( j = 0; j < *((_DWORD *)this + 492); *(_DWORD *)(*((_QWORD *)this + 552) + 4 * v79) = InterruptState )
          {
            v79 = j++;
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)this + 552) + 4LL * a4) = InterruptState;
        }
      }
      else
      {
        v45 = a4;
        **((_DWORD **)this + 552) = InterruptState;
      }
      if ( InterruptState == DXGK_INTERRUPT_DISABLE )
      {
        if ( (*((_DWORD *)this + 772) & 0x10) != 0 )
        {
          if ( v45 == -3 )
          {
            for ( k = 0; k < *((_DWORD *)this + 492); *(_QWORD *)(*((_QWORD *)this + 563) + 8 * v81) = 0LL )
            {
              v81 = k++;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 563) + 8LL * v45) = 0LL;
          }
        }
        else
        {
          **((_QWORD **)this + 563) = 0LL;
        }
      }
      v46 = *((_QWORD *)this + 404);
      if ( v46 && InterruptState == DXGK_INTERRUPT_ENABLE && *(_QWORD *)(v46 + 1032) )
      {
        *(_BYTE *)(v46 + 976) = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( InterruptState != 2 )
      {
        LOBYTE(v47) = InterruptState == DXGK_INTERRUPT_ENABLE;
        PoNotifyVSyncChange(v47);
      }
    }
    *((_QWORD *)this + 559) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 558, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    v44 = InterruptState;
  }
  v48 = (_QWORD *)WdLogNewEntry5_WdTrace();
  LOBYTE(v51) = 0;
  v48[3] = (int)v30;
  v48[4] = a2.InterruptType;
  v52 = v44;
  v48[5] = v44;
  WdLogGlobalForLineNumber = 1999;
  if ( (int)v30 < 0 || a2.InterruptType != DXGK_INTERRUPT_CRTC_VSYNC || v44 != DXGK_INTERRUPT_DISABLE )
  {
    goto LABEL_92;
  }
  v53 = a4;
  if ( a4 == -3 || (v54 = a4, (*((_DWORD *)this + 772) & 0x10) == 0) )
  {
    v54 = 0;
  }
  v49 = *((_QWORD *)this + 564);
  v50 = v54;
  v52 = *(_QWORD *)(v49 + 8LL * v54);
  v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8LL * v54), v52, v52);
  v55 = *((_DWORD *)this + 1132);
  if ( v51 )
  {
    v56.QuadPart = -(v51 * v55);
  }
  else
  {
    v56.QuadPart = -166667 * v55;
  }
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  if ( (*((_DWORD *)this + 772) & 0x10) == 0 )
  {
    v57 = (_KDPC *)*((_QWORD *)this + 554);
    v58 = (_KTIMER *)*((_QWORD *)this + 553);
    goto LABEL_91;
  }
  if ( a4 != -3 )
  {
    v57 = (_KDPC *)(((unsigned __int64)a4 << 6) + *((_QWORD *)this + 554));
    v58 = (_KTIMER *)(*((_QWORD *)this + 553) + ((unsigned __int64)a4 << 6));
LABEL_91:
    KeSetTimer(v58, v56, v57);
    goto LABEL_92;
  }
  if ( !*((_DWORD *)this + 492) )
  {
    goto LABEL_93;
  }
  do
  {
    KeSetTimer(
      (PKTIMER)(*((_QWORD *)this + 553) + ((unsigned __int64)v42 << 6)),
      v56,
      (PKDPC)(((unsigned __int64)v42 << 6) + *((_QWORD *)this + 554)));
    ++v42;
  }
  while ( v42 < *((_DWORD *)this + 492) );
LABEL_92:
  v53 = a4;
LABEL_93:
  if ( bTracingEnabled
    && a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqx_EtwWriteTransfer(v52, v49, v50, v53, v44, v51);
  }
  v59 = v86;
  if ( v86 )
  {
    if ( *((int *)v86 + 13) <= 0 )
    {
      WdLogSingleEntry0(1LL, v49, v50, v53);
      WdLogGlobalForLineNumber = 196;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount > 0", 196LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v59 + 13))-- == 1 )
    {
      *((_DWORD *)v59 + 14) = -1;
    }
  }
  if ( v87 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v50, v84);
  }
  return (unsigned int)v30;
}
