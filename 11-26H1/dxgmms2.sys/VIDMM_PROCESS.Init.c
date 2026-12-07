/*
 * XREFs of ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callers:
 *     VidMmCreateProcess
 * Callees:
 *     ??0VIDMM_PROCESS_FENCE_STORAGE@@QEAA@PEAVVIDMM_PROCESS@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?VidMmCalculateHeapPerNumaNodeArraySize@@YAKXZ
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmOpenResourcePoolForProcess@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_RESOURCE_POOL@@PEAPEAX@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PROCESS::Init(VIDMM_PROCESS *this, struct DXGPROCESS *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  __int64 v6; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v7; // rax
  VIDMM_PROCESS_FENCE_STORAGE *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  const wchar_t *v12; // r9
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  SIZE_T v17; // rax
  unsigned __int64 v18; // kr00_8
  PVOID v19; // rax
  _QWORD *v20; // rcx
  int v21; // ebp
  SIZE_T v22; // rax
  PVOID v23; // rax
  DXGGLOBAL *Global; // rax
  SIZE_T v25; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // kr10_8
  PVOID v27; // rax
  int v28; // eax

  v2 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 285;
  }
  v5 = *((_DWORD *)a2 + 102);
  if ( (v5 & 0x100) != 0 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)a2 + 74) + 608LL);
  }
  else if ( (v5 & 0x80u) != 0 )
  {
    v6 = *((_QWORD *)a2 + 76);
  }
  else
  {
    v6 = *((_QWORD *)a2 + 7);
  }
  *((_QWORD *)this + 2) = v6;
  *((_QWORD *)this + 3) = DXGPROCESS::GetProcessID(a2);
  *((_QWORD *)this + 9) = a2;
  v7 = (VIDMM_PROCESS_FENCE_STORAGE *)operator new(0x88uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( v7 )
  {
    v8 = VIDMM_PROCESS_FENCE_STORAGE::VIDMM_PROCESS_FENCE_STORAGE(v7, this);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 10) = v8;
  if ( !v8 )
  {
    _InterlockedIncrement(&dword_14008C7DC);
    WdLogSingleEntry0(6LL);
    v11 = 303LL;
    v12 = L"Couldn't allocate process fence storage.";
LABEL_13:
    WdLogGlobalForLineNumber = v11;
    DxgkLogInternalTriageEvent(v9, 262145LL, v10, (__int64)v12, v11, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  if ( (*((_DWORD *)a2 + 102) & 0x100) != 0 )
  {
    v14 = *(_QWORD *)(*((_QWORD *)a2 + 74) + 64LL);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 8);
    }
    else
    {
      v15 = 0LL;
    }
    *((_QWORD *)this + 5) = *(_QWORD *)(v15 + 40);
    *((_QWORD *)this + 7) = *(_QWORD *)(v15 + 56);
    *((_DWORD *)this + 16) = *(_DWORD *)(v15 + 64);
    *((_QWORD *)this + 6) = *(_QWORD *)(v15 + 48);
  }
  else
  {
    v16 = VidMmCalculateHeapPerNumaNodeArraySize();
    *((_DWORD *)this + 16) = v16;
    v18 = v16;
    v17 = 8LL * v16;
    if ( !is_mul_ok(v18, 8uLL) )
    {
      v17 = -1LL;
    }
    v19 = operator new[](v17, 0x30316956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 5) = v19;
    if ( !v19 )
    {
      _InterlockedIncrement(&dword_14008C834);
      WdLogSingleEntry0(6LL);
      v11 = 339LL;
      v12 = L"Couldn't allocate memory for process heap array.";
      goto LABEL_13;
    }
    if ( (*((_DWORD *)a2 + 102) & 0x80) != 0 )
    {
      v20 = operator new(0x10uLL, 0x61326956u, POOL_FLAG_NON_PAGED);
      if ( v20 )
      {
        v20[1] = 0LL;
        *v20 = &VIDMM_PARAVIRTUALIZATION_HEAP::`vftable';
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)this + 6) = v20;
      if ( !v20 )
      {
        _InterlockedIncrement(&dword_14008C954);
        WdLogSingleEntry0(6LL);
        v11 = 354LL;
        v12 = L"Failed to allocate VIDMM_PARAVIRTUALIZATION_HEAP.";
        goto LABEL_13;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD *, VIDMM_PROCESS *, _QWORD))(*v20 + 8LL))(v20, this, 0LL);
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)this);
        result = (unsigned int)v21;
        WdLogGlobalForLineNumber = 361;
        return result;
      }
      v22 = 8LL * *((unsigned int *)this + 16);
      if ( !is_mul_ok(*((unsigned int *)this + 16), 8uLL) )
      {
        v22 = -1LL;
      }
      v23 = operator new[](v22, 0x63316956u, POOL_FLAG_NON_PAGED);
      *((_QWORD *)this + 7) = v23;
      if ( !v23 )
      {
        _InterlockedIncrement(&dword_14008C93C);
        WdLogSingleEntry0(6LL);
        v11 = 373LL;
        v12 = L"Couldn't allocate memory for system heap array.";
        goto LABEL_13;
      }
    }
    else
    {
      *((_QWORD *)this + 7) = g_ppSystemHeapPerNumaNode;
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v25 = 8 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 8uLL) )
  {
    v25 = -1LL;
  }
  v27 = operator new[](v25, 0x33316956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 4) = v27;
  if ( !v27 )
  {
    _InterlockedIncrement(&dword_14008C7C8);
    WdLogSingleEntry0(6LL);
    v11 = 399LL;
    v12 = L"Couldn't allocate memory for adapter info array.";
    goto LABEL_13;
  }
  if ( (*((_DWORD *)a2 + 102) & 2) != 0 )
  {
    *((_DWORD *)this + 34) |= 2u;
    g_pVidMmSystemProcess = this;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    v28 = VidMmOpenResourcePoolForProcess(this, (struct VIDMM_RESOURCE_POOL **)this + 45, (void **)this + 44);
  }
  else
  {
    v28 = VidMmiOpenCurrentPartition(this, (struct VIDMM_PARTITION **)this + 42);
  }
  if ( v28 < 0 )
  {
    return (unsigned int)v28;
  }
  return v2;
}
