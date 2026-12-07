/*
 * XREFs of EvictResources
 * Callers:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAUVIDMM_PROCESS_COMMITMENT_INFO@@IGG@Z
 *     ?NotifyContextAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRecordAlloc@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@PEAVVIDMM_PROCESS@@W4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall EvictResources(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        bool a3,
        char a4,
        char a5,
        __int64 a6)
{
  __int64 v6; // rsi
  __int64 v8; // rbp
  _DWORD *v10; // r15
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // eax
  PULONG_PTR v14; // rbx
  VIDMM_GLOBAL *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned __int64 *v21; // r10
  int v22; // eax
  const unsigned __int64 *FullPfnArray; // rax
  unsigned __int8 (__fastcall *v24)(_DWORD *, struct VIDMM_PHYSICAL_ALLOC *, __int64, __int64, _DWORD, __int64); // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // r8
  void (__fastcall *v29)(_DWORD *, struct VIDMM_PHYSICAL_ALLOC *, __int64, _QWORD, _QWORD, _QWORD); // r10
  _QWORD *v30; // rcx
  int v31; // r12d
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  _QWORD *v35; // rbx
  __int64 v36; // rdx
  struct VIDMM_PROCESS_COMMITMENT_INFO *CommitmentInformation; // rax
  unsigned __int64 v38; // r11
  int v39; // r10d
  int v40; // r10d
  int v41; // r10d
  int v42; // r10d
  unsigned __int8 AllocationPriorityClassFromPriority; // al
  __int64 v44; // r9
  volatile unsigned __int8 v45; // al
  __int64 *v46; // rbp
  __int64 *v47; // rax
  __int64 **v48; // rcx
  signed __int32 v49[8]; // [rsp+0h] [rbp-A8h] BYREF
  bool v50[8]; // [rsp+20h] [rbp-88h]
  unsigned int v51[2]; // [rsp+28h] [rbp-80h]
  PULONG_PTR PushLock; // [rsp+50h] [rbp-58h] BYREF
  char v53; // [rsp+58h] [rbp-50h]
  _BYTE v54[72]; // [rsp+60h] [rbp-48h] BYREF
  char v55; // [rsp+B0h] [rbp+8h]

  v6 = *((_QWORD *)a1 + 7);
  v8 = *(_QWORD *)a2;
  v10 = (_DWORD *)*((_QWORD *)a2 + 9);
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = WdLogNewEntry5_WdTrace(a1);
    *(_QWORD *)(v11 + 24) = v8;
    *(_QWORD *)(v11 + 32) = *(int *)(v8 + 188);
    WdLogGlobalForLineNumber = 4167;
  }
  if ( *(_DWORD *)(v8 + 76) && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc((VIDMM_GLOBAL *)v6, (struct VIDMM_GLOBAL_ALLOC *)v8, 0);
  v12 = v8 + 320;
  v55 = 0;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
    (struct DXGPUSHLOCKFAST *)(v8 + 320),
    0);
  v13 = v10[27];
  if ( g_Feature_IntelligentCarveout )
  {
    if ( (v13 == 1 || v13 == 3) && (*(_DWORD *)(v8 + 24) & 4) == 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 320), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 336));
      v55 = 1;
    }
  }
  else if ( v13 == 1 )
  {
    KeEnterCriticalRegion();
    v14 = PushLock;
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    v14[1] = (unsigned __int64)KeGetCurrentThread();
    v53 = 1;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v54, (struct DXGFASTMUTEX *const)(v8 + 136), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v54);
  v17 = a6;
  if ( !a6 )
  {
    v17 = *(_QWORD *)(v8 + 48);
  }
  v18 = 0LL;
  if ( *(_DWORD *)(v6 + 40088) )
  {
    if ( (*(_DWORD *)(v8 + 24) & 0x1000000) != 0 )
    {
      VIDMM_GLOBAL::NotifyContextAllocationEviction(v15, (struct VIDMM_GLOBAL_ALLOC *)v8);
    }
    if ( (**(_DWORD **)(v8 + 392) & 0x10000) != 0 )
    {
      Feature_NotifyResidency2__private_ReportDeviceUsage();
      v19 = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)(v6 + 24) + 1776LL) )
      {
        v20 = *((_QWORD *)a2 + 9);
        v21 = 0LL;
        v22 = *((_DWORD *)a1 + 25);
        if ( _bittest(&v22, *(unsigned __int8 *)(v20 + 70)) )
        {
          FullPfnArray = VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v8);
          v20 = *((_QWORD *)a2 + 9);
          v21 = (unsigned __int64 *)FullPfnArray;
          v19 = 0LL;
        }
        LOBYTE(v19) = (*((_QWORD *)a2 + 10) & 0xFFFLL) != 0;
        VIDMM_GLOBAL::NotifyResidency2(
          (VIDMM_GLOBAL *)v6,
          a1,
          (void ***)a2,
          0,
          a3,
          0,
          (*((_QWORD *)a2 + 2) >> 12) + ((*((_QWORD *)a2 + 2) & 0xFFFLL) != 0),
          *(unsigned __int16 *)(v20 + 70),
          (*((__int64 *)a2 + 10) >> 12) + v19,
          v21);
      }
      else if ( (*(_DWORD *)(*((_QWORD *)a2 + 9) + 64LL) & 0x1000) == 0 )
      {
        VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)v6, (struct VIDMM_GLOBAL_ALLOC *)v8, 0, 0, 0LL);
      }
    }
  }
  LOBYTE(v18) = a4;
  LOBYTE(v16) = a3;
  v24 = *(unsigned __int8 (__fastcall **)(_DWORD *, struct VIDMM_PHYSICAL_ALLOC *, __int64, __int64, _DWORD, __int64))(*(_QWORD *)v10 + 40LL);
  v50[0] = a5;
  if ( v24(v10, a2, v16, v18, *(_DWORD *)v50, a6) )
  {
    if ( v17 )
    {
      v26 = *(_QWORD *)(v17 + 8);
      if ( v26 )
      {
        VidMmRecordAlloc((__int64 *)a1, (__int64)a2, v26, 1);
      }
    }
    if ( *((_QWORD *)a2 + 19) )
    {
      if ( g_Feature_IntelligentCarveout && v10[27] == 3 )
      {
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle((VIDMM_GLOBAL *)v6, 0xFFFFFFFF);
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v25);
        v27[3] = *((_QWORD *)a2 + 19);
        v27[4] = *((int *)a2 + 21);
        v27[5] = *((unsigned int *)a2 + 20);
        WdLogGlobalForLineNumber = 4324;
      }
      v28 = *((_QWORD *)a2 + 19);
      v29 = *(void (__fastcall **)(_DWORD *, struct VIDMM_PHYSICAL_ALLOC *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL);
      if ( g_Feature_IntelligentCarveout )
      {
        *(_QWORD *)v51 = **(_QWORD **)(v8 + 352);
        *(_QWORD *)v50 = 0LL;
      }
      else
      {
        v30 = *(_QWORD **)(v8 + 344);
        *(_QWORD *)v51 = 0LL;
        *(_QWORD *)v50 = *v30;
      }
      v29(v10, a2, v28, *((_QWORD *)a2 + 2), *(_QWORD *)v50, *(_QWORD *)v51);
      *((_QWORD *)a2 + 19) = 0LL;
    }
    else if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v25);
      WdLogGlobalForLineNumber = 4347;
    }
    *(_WORD *)(*(_QWORD *)(v8 + 392) + 10LL) = 0;
    *(_QWORD *)(*(_QWORD *)(v8 + 392) + 40LL) = 0LL;
    *((_QWORD *)a2 + 9) = 0LL;
    v31 = *(_DWORD *)(*((_QWORD *)v10 + 2) + 136LL) & (1 << *((_BYTE *)v10 + 70));
    v32 = (_QWORD *)(v8 + 256);
    v33 = *(_QWORD *)(v8 + 256);
    if ( *(_QWORD *)(v33 + 8) == v8 + 256 )
    {
      v34 = *(_QWORD **)(v8 + 264);
      if ( (_QWORD *)*v34 == v32 )
      {
        *v34 = v33;
        *(_QWORD *)(v33 + 8) = v34;
        *v32 = 0LL;
        *(_QWORD *)(v8 + 264) = 0LL;
        *(_QWORD *)((char *)a1 + (-(__int64)(v31 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 1752) -= *((_QWORD *)a2 + 2);
        v35 = *(_QWORD **)(v8 + 112);
        if ( v35 != (_QWORD *)(v8 + 112) )
        {
          do
          {
            v36 = 304LL * *((unsigned __int16 *)a1 + 36)
                + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(v35 - 5) + 32LL)
                                        + 8LL * *(unsigned int *)(*(_QWORD *)(v6 + 24) + 240LL))
                            + 8LL);
            *(_QWORD *)(v36 + (-(__int64)(v31 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 248) -= *((_QWORD *)a2 + 2);
            CommitmentInformation = VIDMM_PROCESS::GetCommitmentInformation(
                                      (VIDMM_PROCESS *)*(v35 - 5),
                                      *(_DWORD *)(*(_QWORD *)(v6 + 24) + 240LL),
                                      *((_WORD *)a1 + 36),
                                      *((_WORD *)v10 + 35));
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 7408));
            _InterlockedAdd64((volatile signed __int64 *)(v6 + 7416), v38);
            v40 = v39 - 102;
            if ( v40 )
            {
              v41 = v40 - 8;
              if ( v41 )
              {
                v42 = v41 - 90;
                if ( v42 )
                {
                  if ( v42 == 7 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v6 + 7424));
                    _InterlockedAdd64((volatile signed __int64 *)(v6 + 7432), v38);
                    *((_QWORD *)CommitmentInformation + 20) += v38;
                  }
                }
                else
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v6 + 7456));
                  _InterlockedAdd64((volatile signed __int64 *)(v6 + 7464), v38);
                }
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v6 + 7488));
                _InterlockedAdd64((volatile signed __int64 *)(v6 + 7496), v38);
              }
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 7472));
              _InterlockedAdd64((volatile signed __int64 *)(v6 + 7480), v38);
            }
            v35 = (_QWORD *)*v35;
          }
          while ( v35 != (_QWORD *)(v8 + 112) );
          v12 = v8 + 320;
        }
        *((_QWORD *)v10 + 44) += *((_QWORD *)a2 + 2);
        AllocationPriorityClassFromPriority = GetAllocationPriorityClassFromPriority(*((_DWORD *)a2 + 14));
        *(_QWORD *)&v10[2 * AllocationPriorityClassFromPriority + 92] += *((_QWORD *)a2 + 2);
        v45 = g_Feature_Largify64KBPrototype;
        *(_DWORD *)(v8 + 72) = v44;
        *((_DWORD *)a2 + 16) &= 0xFFFFFF40;
        if ( !v45 )
        {
          goto LABEL_62;
        }
        v46 = (__int64 *)(v8 + 376);
        v47 = (__int64 *)*v46;
        if ( !*v46 )
        {
          goto LABEL_62;
        }
        if ( (__int64 *)v47[1] == v46 )
        {
          v48 = (__int64 **)v46[1];
          if ( *v48 == v46 )
          {
            *v48 = v47;
            v47[1] = (__int64)v48;
            *v46 = v44;
            v46[1] = v44;
LABEL_62:
            _InterlockedOr(v49, v44);
            ++*(_QWORD *)(v6 + 48);
            goto LABEL_26;
          }
        }
      }
    }
    __fastfail(3u);
  }
LABEL_26:
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v54);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
  if ( v55 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v12, 0);
    KeLeaveCriticalRegion();
  }
}
