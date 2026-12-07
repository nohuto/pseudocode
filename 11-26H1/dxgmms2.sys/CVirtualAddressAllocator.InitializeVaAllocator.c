/*
 * XREFs of ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?CreateVaAllocator@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0I@Z
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::InitializeVaAllocator(
        CVirtualAddressAllocator *this,
        __int64 a2,
        unsigned int a3,
        struct VIDMM_GLOBAL *a4,
        struct VIDMM_PROCESS *a5)
{
  char *v5; // rsi
  __int64 ProcessID; // rbx
  unsigned int v10; // r12d
  __int64 v11; // r15
  VIDMM_DEVICE *v12; // rax
  __int64 v13; // rdx
  VIDMM_DEVICE *v14; // rax
  int v15; // eax
  unsigned int v16; // ecx
  struct VIDMM_VAD *Vad; // rax
  __int64 v18; // r8
  struct VIDMM_VAD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  const wchar_t *v23; // r9
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rsi
  SIZE_T v29; // rax
  PVOID v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r9
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rsi

  v5 = (char *)this + 32;
  ProcessID = 0LL;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 12) = a4;
  *((_QWORD *)this + 13) = a5;
  *((_QWORD *)this + 5) = (char *)this + 32;
  *((_QWORD *)this + 4) = (char *)this + 32;
  v10 = 1;
  v11 = a3;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( a5 )
  {
    v10 = *((_DWORD *)a4 + 1738);
    if ( (*((_DWORD *)a5 + 34) & 2) != 0 )
    {
      v27 = *((_QWORD *)a4 + 5065);
      *((_DWORD *)this + 38) &= ~1u;
      *((_QWORD *)this + 14) = v27;
      v16 = *((_DWORD *)this + 38) | 4;
      goto LABEL_12;
    }
    if ( (*((_BYTE *)a4 + 41080) & 2) != 0 )
    {
      v12 = (VIDMM_DEVICE *)operator new(0x190uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v12 )
      {
        v14 = VIDMM_DEVICE::VIDMM_DEVICE(v12, a4, 0LL);
      }
      else
      {
        v14 = 0LL;
      }
      *((_QWORD *)this + 14) = v14;
      if ( !v14 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3216;
        return 3221225495LL;
      }
      if ( (int)VIDMM_DEVICE::Init(v14, v13, a5) < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3225;
        return 3221225495LL;
      }
    }
    if ( dword_14008C620 == 2 )
    {
      if ( *((char *)a4 + 41080) < 0 )
      {
        goto LABEL_10;
      }
    }
    else if ( !dword_14008C620 )
    {
LABEL_10:
      v15 = 0;
LABEL_11:
      v5 = (char *)this + 32;
      v16 = v15 | *((_DWORD *)this + 38) & 0xFFFFFFFE;
LABEL_12:
      *((_DWORD *)this + 38) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(2 * v16)) & 2;
      goto LABEL_13;
    }
    v15 = 1;
    goto LABEL_11;
  }
LABEL_13:
  Vad = CVirtualAddressAllocator::AllocateVad(this, v11, a2, v10);
  v19 = Vad;
  if ( !Vad )
  {
    _InterlockedIncrement(&dword_14008C898);
    WdLogSingleEntry0(6LL);
    v22 = 3250LL;
    v23 = L"Failed to allocated initial free VAD for VA allocator";
LABEL_15:
    WdLogGlobalForLineNumber = v22;
    DxgkLogInternalTriageEvent(v20, 262145LL, v21, (__int64)v23, v22, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  *((_QWORD *)this + 3) = v11;
  CVirtualAddressAllocator::InsertVadToFreeList(this, Vad, v18);
  v25 = *(_QWORD *)v5;
  v26 = (_QWORD *)((char *)v19 + 40);
  if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
  {
    __fastfail(3u);
  }
  *v26 = v25;
  *((_QWORD *)v19 + 6) = v5;
  *(_QWORD *)(v25 + 8) = v26;
  *(_QWORD *)v5 = v26;
  if ( a4 && (*((_BYTE *)a4 + 41080) & 2) != 0 )
  {
    v28 = v10;
    v29 = 32LL * v10;
    if ( !is_mul_ok(v10, 0x20uLL) )
    {
      v29 = -1LL;
    }
    v30 = operator new[](v29, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 16) = v30;
    if ( !v30 )
    {
      _InterlockedIncrement(&dword_14008C8AC);
      WdLogSingleEntry0(6LL);
      v22 = 3263LL;
      v23 = L"Failed to allocate VIDMM_PAGE_TABLE_ROOT";
      goto LABEL_15;
    }
    if ( v10 )
    {
      v32 = 0LL;
      v33 = 0LL;
      do
      {
        v31 = *(_QWORD *)(v33 + *((_QWORD *)a4 + 5041));
        if ( (*(_BYTE *)(v31 + 572) & 4) != 0 )
        {
          *(_DWORD *)(v32 + *((_QWORD *)this + 16) + 16) = *(_DWORD *)(v31 + 48LL * *(unsigned int *)(v31 + 564) + 224);
          *(_DWORD *)(v32 + *((_QWORD *)this + 16) + 20) = *(_DWORD *)(v31 + 48LL * *(unsigned int *)(v31 + 564) + 232);
          if ( *((_QWORD *)this + 13) && (*((_DWORD *)a5 + 34) & 2) != 0 )
          {
            *(_DWORD *)(v32 + *((_QWORD *)this + 16) + 28) = *(_DWORD *)(v31 + 176);
            v34 = *(_DWORD *)(v31 + 192);
          }
          else
          {
            *(_DWORD *)(v32 + *((_QWORD *)this + 16) + 28) = *(_DWORD *)(v31 + 168);
            v34 = *(_DWORD *)(v31 + 184);
          }
          *(_DWORD *)(v32 + *((_QWORD *)this + 16) + 24) = v34;
        }
        v33 += 8LL;
        v32 += 32LL;
        --v28;
      }
      while ( v28 );
    }
    if ( byte_14008C2C2 < 0 )
    {
      v35 = *((_QWORD *)this + 13);
      v36 = *(_QWORD *)(*((_QWORD *)this + 12) + 24LL);
      if ( v35 )
      {
        ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v35 + 72));
      }
      McTemplateK0ppp_EtwWriteTransfer(v35, &CreateGpuVirtualAddressAllocator, v31, this, ProcessID, v36);
    }
  }
  return 0LL;
}
