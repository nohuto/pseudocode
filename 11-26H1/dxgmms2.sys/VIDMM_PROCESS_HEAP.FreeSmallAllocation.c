/*
 * XREFs of ?FreeSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_ALLOC@@@Z
 * Callers:
 *     ?FreeGlobal@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0qxxx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::FreeSmallAllocation(VIDMM_PROCESS_HEAP *this, _QWORD *Entry)
{
  char *v2; // rdi
  __int64 *v3; // rsi
  _QWORD *v6; // rax
  void *v7; // rcx
  __int64 *v8; // r12
  char *v9; // rdx
  __int64 v10; // rax
  char v11; // bp
  __int64 *v12; // rsi
  char *v13; // r15
  __int64 v14; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v16; // r8
  _QWORD *v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  int v20; // eax
  int v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  v2 = (char *)(Entry + 7);
  v3 = Entry + 1;
  if ( g_IsInternalReleaseOrDbg )
  {
    v6 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v6[3] = *(_QWORD *)v2;
    v6[4] = Entry[2];
    v6[5] = *v3;
    WdLogGlobalForLineNumber = 1045;
  }
  if ( *((_BYTE *)Entry + 72) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 21LL, (__int64)this, (__int64)Entry, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  DXGFASTMUTEX::Acquire((VIDMM_PROCESS_HEAP *)((char *)this + 16));
  v7 = (void *)Entry[4];
  v8 = v3;
  v9 = v2;
  if ( v7 )
  {
    MmUnsecureVirtualMemory(v7);
    v9 = (char *)(Entry + 7);
    Entry[4] = 0LL;
    v8 = Entry + 1;
  }
  v10 = *v3;
  v11 = 1;
  v12 = v8;
  if ( *(_DWORD *)(v10 + 24) != 1 )
  {
    v13 = v2;
    v14 = Entry[2] + *(_QWORD *)(v10 + 32);
    v22 = v14;
    if ( !*(_QWORD *)(v10 + 56) )
    {
      v13 = v9;
      if ( !*(_QWORD *)(v10 + 88) )
      {
        v2 = (char *)(Entry + 7);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, __int64 *, char *, __int64))VirtualMemoryInterface + 2))(
          -1LL,
          &v22,
          (char *)Entry + 56,
          0x4000LL);
        goto LABEL_13;
      }
      v12 = Entry + 1;
    }
    LOBYTE(v21) = 1;
    (*(void (__fastcall **)(VIDMM_PROCESS_HEAP *, _QWORD *, __int64, _QWORD, int, int))(*(_QWORD *)this + 32LL))(
      this,
      Entry,
      v14,
      *(_QWORD *)v2,
      4,
      v21);
    v2 = v13;
  }
LABEL_13:
  VIDMM_LINEAR_POOL::Free(*(VIDMM_LINEAR_POOL **)(*v8 + 72), (_QWORD *)Entry[3]);
  *(_QWORD *)(*((_QWORD *)this + 1) + 176LL) -= *(_QWORD *)v2;
  v17 = (_QWORD *)*((_QWORD *)this + 1);
  v18 = *(_DWORD *)(*v8 + 80);
  v19 = *(_QWORD *)v2;
  if ( v18 == 1 )
  {
    v17[25] -= v19;
  }
  else if ( v18 == 2 )
  {
    v17[27] -= v19;
  }
  else
  {
    v17[29] -= v19;
  }
  --*(_DWORD *)(Entry[1] + 24LL);
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v20 = *(_DWORD *)(*v12 + 80);
    if ( v20 != 3 && (unsigned int)(v20 - 4) > 2 )
    {
      v11 = 0;
    }
    McTemplateK0qxxx_EtwWriteTransfer(
      *v12,
      &EventDestroyProcessAllocationDetails,
      v16,
      *(_DWORD *)(*((_QWORD *)this + 1) + 24LL),
      (char)Entry,
      Entry[7],
      *(_QWORD *)((v11 != 0 ? 0x38 : 0) + *v12 + 32));
    v12 = Entry + 1;
  }
  if ( !*(_DWORD *)(*v12 + 24) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v17) + 24) = *v12;
      WdLogGlobalForLineNumber = 1158;
    }
    VIDMM_PROCESS_HEAP::FreeBlock(this, (struct _VIDMM_PROCESS_HEAP_BLOCK *)*v12);
  }
  ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 64), Entry);
  DXGFASTMUTEX::Release((VIDMM_PROCESS_HEAP *)((char *)this + 16));
}
