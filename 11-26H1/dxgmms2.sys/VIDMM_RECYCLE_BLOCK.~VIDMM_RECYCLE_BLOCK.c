/*
 * XREFs of ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

void __fastcall VIDMM_RECYCLE_BLOCK::~VIDMM_RECYCLE_BLOCK(VIDMM_RECYCLE_BLOCK *this)
{
  __int64 *v1; // rsi
  void *v2; // rdx
  int *v4; // rax
  int v5; // ecx
  __int64 v6; // rdx
  void **v7; // rcx
  VIDMM_RECYCLE_BLOCK **v8; // rdx
  VIDMM_RECYCLE_BLOCK **v9; // rcx
  void *v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+30h] [rbp-28h]
  __int64 v23; // [rsp+38h] [rbp-20h]
  unsigned __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 40);
  v2 = (void *)*((_QWORD *)this + 5);
  v24 = *((_QWORD *)this + 6) - (_QWORD)v2;
  v4 = (int *)*((_QWORD *)this + 4);
  v5 = *v4;
  if ( *v4 == 9 || v5 == 10 )
  {
    v6 = *((_QWORD *)this + 16);
    if ( v6 )
    {
      VIDMM_PROCESS::UnmapHostAddressesFromGuest(
        *(VIDMM_PROCESS **)(*((_QWORD *)v4 + 1) + 8LL),
        v6,
        *((_QWORD *)this + 17),
        v24,
        1);
    }
    goto LABEL_4;
  }
  if ( (unsigned int)(v5 - 3) > 1 )
  {
    if ( (unsigned int)(v5 - 5) > 1 )
    {
      if ( v2 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v16 = (*((__int64 (__fastcall **)(__int64, __int64 *, unsigned __int64 *, __int64))VirtualMemoryInterface + 2))(
                -1LL,
                v1,
                &v24,
                0x8000LL);
        if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741558 )
        {
          v17 = v16;
          WdLogSingleEntry4(
            1LL,
            *v1,
            (__int64)this,
            v16,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 8LL) + 16LL));
          v18 = *((_QWORD *)this + 4);
          WdLogGlobalForLineNumber = 7215;
          v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL) + 16LL);
          DxgkLogInternalTriageEvent(
            v19,
            0x40000LL,
            v20,
            (__int64)L"Error freeing memory at VA 0x%I64p on recycle block 0x%I64p, Status = 0x%I64p in process 0x%I64p",
            *v1,
            (__int64)this,
            v17,
            v19);
        }
      }
      goto LABEL_4;
    }
    goto LABEL_13;
  }
  if ( v5 == 6 )
  {
LABEL_13:
    if ( v2 )
    {
      MmUnmapViewInSystemSpace(v2);
    }
  }
  v10 = (void *)*((_QWORD *)this + 7);
  if ( !v10 || *((_QWORD *)this + 8) )
  {
    v11 = *((_QWORD *)this + 8);
    if ( !v11 )
    {
      goto LABEL_4;
    }
    ObCloseHandle((HANDLE)v11, (v11 & 0xFFFFFFFF80000000uLL) == 0);
    v10 = (void *)*((_QWORD *)this + 7);
  }
  VidMmDereferenceObjectAsync(v10);
LABEL_4:
  v7 = (void **)*((_QWORD *)this + 19);
  if ( v7 )
  {
    operator delete(*v7);
    operator delete(*((void **)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
  if ( (byte_14008C2C2 & 4) != 0 )
  {
    v12 = (unsigned int *)*((_QWORD *)this + 4);
    v13 = *v12;
    if ( (_DWORD)v13 == 3 || (v14 = 40LL, (unsigned int)(v13 - 4) <= 2) )
    {
      v14 = 56LL;
    }
    LODWORD(v23) = 1;
    LODWORD(v22) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL);
    LODWORD(v21) = *v12;
    McTemplateK0pxqqt_EtwWriteTransfer(
      v13,
      &EventDestroyProcessAllocation,
      (unsigned int)v22,
      *(_QWORD *)((char *)this + v14),
      v24,
      v21,
      v22,
      v23);
  }
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 7260;
  v8 = (VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 2);
  if ( v8[1] != (VIDMM_RECYCLE_BLOCK *)((char *)this + 16)
    || (v9 = (VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 3), *v9 != (VIDMM_RECYCLE_BLOCK *)((char *)this + 16)) )
  {
    __fastfail(3u);
  }
  *v9 = (VIDMM_RECYCLE_BLOCK *)v8;
  v8[1] = (VIDMM_RECYCLE_BLOCK *)v9;
  --*(_QWORD *)(*((_QWORD *)this + 4) + 24LL);
}
