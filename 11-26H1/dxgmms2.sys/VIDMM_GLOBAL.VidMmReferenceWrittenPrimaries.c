/*
 * XREFs of ?VidMmReferenceWrittenPrimaries@VIDMM_GLOBAL@@QEAAJPEAVDXGDEVICE@@IQEBIIPEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 * Callers:
 *     VidMmReferenceWrittenPrimaries
 * Callees:
 *     ?Add@InterlockedCounterWithHistoryRelease@@QEAAJJPEAI_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmReferenceWrittenPrimaries(
        VIDMM_GLOBAL *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const unsigned int *a4,
        int a5,
        struct VIDMM_PRIMARIES_REFERENCES *a6)
{
  const unsigned int *v7; // rdi
  struct DXGPROCESS *Current; // rax
  unsigned int v10; // ebp
  struct DXGPROCESS *v11; // r13
  unsigned int v12; // r14d
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r9d
  unsigned int i; // esi
  unsigned int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rdi
  int v24; // ecx
  __int64 v25; // rdi
  struct DXGDEVICE *v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r8
  unsigned int v29; // ecx
  unsigned int v30; // edx
  int *v31; // rcx
  signed __int32 v32; // edx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // [rsp+20h] [rbp-68h]
  struct VIDMM_PRIMARIES_REFERENCES *v44; // [rsp+B8h] [rbp+30h]

  v7 = a4;
  Current = DXGPROCESS::GetCurrent();
  v10 = 0;
  v11 = Current;
  v12 = 0;
  v13 = (char *)Current + 248;
  if ( Current != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)Current + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      v14,
      262146LL,
      v15,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v13, 0) )
  {
    if ( bTracingEnabled )
    {
      v18 = *((_DWORD *)v13 + 6);
      if ( v18 != -1 && (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventBlockThread, v17, v18);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v13 + 4);
  *(_DWORD *)a6 = 0;
  for ( i = 0; i < a3; ++i )
  {
    v21 = v7[i];
    v22 = (v21 >> 6) & 0xFFFFFF;
    if ( v22 >= *((_DWORD *)v11 + 74) )
    {
      goto LABEL_16;
    }
    v23 = *((_QWORD *)v11 + 35) + 16LL * v22;
    if ( ((v21 >> 25) & 0x60) != (*(_BYTE *)(v23 + 8) & 0x60) )
    {
      goto LABEL_16;
    }
    if ( (*(_DWORD *)(v23 + 8) & 0x2000) != 0 )
    {
      goto LABEL_16;
    }
    v24 = *(_DWORD *)(v23 + 8) & 0x1F;
    if ( !v24 )
    {
      goto LABEL_16;
    }
    if ( v24 != 5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(v38, 0x40000LL, v39, (__int64)L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL);
LABEL_16:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 23674;
      v12 = -1073741811;
LABEL_37:
      if ( *(_DWORD *)a6 )
      {
        do
        {
          InterlockedCounterWithHistoryRelease::Add(
            (InterlockedCounterWithHistoryRelease *)(*((_QWORD *)a6 + ++v10) + 104LL),
            -a5,
            (unsigned int *)a6 + 34);
        }
        while ( v10 < *(_DWORD *)a6 );
      }
      break;
    }
    v25 = *(_QWORD *)v23;
    if ( !v25 )
    {
      goto LABEL_16;
    }
    v26 = *(struct DXGDEVICE **)(v25 + 8);
    if ( v26 != a2 )
    {
      WdLogSingleEntry2(1LL, (__int64)v26, (__int64)a2);
      v40 = *(_QWORD *)(v25 + 8);
      WdLogGlobalForLineNumber = 23682;
      DxgkLogInternalTriageEvent(
        v36,
        0x40000LL,
        v37,
        (__int64)L"Written primary device 0x%p does not match context device 0x%p.\n",
        v40,
        (__int64)a2,
        0LL,
        0LL);
      v12 = -1073741811;
      goto LABEL_37;
    }
    v27 = *(_QWORD *)(v25 + 24);
    v44 = (struct VIDMM_PRIMARIES_REFERENCES *)v27;
    v28 = **(_QWORD **)v27;
    v29 = **(_DWORD **)(v28 + 392);
    v30 = (v29 >> 12) | (v29 | ((v29 | (v29 >> 5)) >> 6)) & 0x80000;
    if ( (v29 & 0x200000) != 0 )
    {
      *((_DWORD *)a6 + 35) |= 1u;
      if ( v30 < 0x80000 )
      {
        goto LABEL_31;
      }
    }
    else if ( v30 < 0x80000 )
    {
      if ( (**(_DWORD **)(v28 + 392) & 0x100000) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 23706;
        v12 = -1073741811;
        goto LABEL_37;
      }
      goto LABEL_31;
    }
    if ( *(_BYTE *)(v28 + 45) )
    {
      WdLogSingleEntry1(3LL, v28);
      WdLogGlobalForLineNumber = 23730;
      v12 = -1071775482;
      goto LABEL_37;
    }
    v31 = (int *)((char *)a6 + 136);
    v32 = a5 + _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 104), a5);
    if ( a6 != (struct VIDMM_PRIMARIES_REFERENCES *)-136LL )
    {
      v33 = *v31;
      if ( a5 < 0 )
      {
        v34 = v33 - 1;
      }
      else
      {
        v34 = v33 + 1;
      }
      *v31 = v34;
    }
    v35 = v27 + ((unsigned __int64)*(unsigned int *)(v27 + 624) << 6);
    *(_DWORD *)(v27 + 624) = ((unsigned __int8)*(_DWORD *)(v27 + 624) + 1) & 7;
    *(_DWORD *)(v35 + 168) = v32;
    *(_QWORD *)(v35 + 112) = 0LL;
    *(_WORD *)(v35 + 172) = RtlCaptureStackBackTrace(1u, 6u, (PVOID *)(v35 + 120), 0LL);
    *((_QWORD *)a6 + *(unsigned int *)a6 + 1) = v44;
    if ( *(_DWORD *)a6 >= 0x10u )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 1796);
    }
    ++*(_DWORD *)a6;
LABEL_31:
    v7 = a4;
  }
  _InterlockedDecrement((volatile signed __int32 *)v13 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
  KeLeaveCriticalRegion();
  return v12;
}
