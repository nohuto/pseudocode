/*
 * XREFs of ?MapCpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@_N3PEAPEAXK@Z
 * Callers:
 *     ?MapCpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmiEnsureVirtualAddressRangeValid@@YAJPEAX_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::MapCpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_DEVICE *a3,
        struct VIDMM_MONITORED_FENCE_STORAGE *a4,
        bool a5,
        bool a6,
        void **a7,
        unsigned int a8)
{
  void **v8; // r13
  unsigned __int64 *v11; // rbp
  char *v12; // r14
  char *i; // rax
  char *Pool2; // rax
  char *v15; // rsi
  __int64 *v16; // r15
  __int64 v17; // rax
  unsigned int v18; // r12d
  unsigned __int64 v19; // rbx
  __int64 v20; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v22; // edi
  char **v24; // rcx
  char *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // rbp
  __int64 v29; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v30; // rax
  __int64 v31; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v32; // [rsp+B0h] [rbp+18h] BYREF
  struct VIDMM_MONITORED_FENCE_STORAGE *v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v32 = (unsigned __int64)a3;
  v8 = a7;
  *a7 = 0LL;
  if ( a2 && (*(_DWORD *)(*((_QWORD *)a2 + 9) + 408LL) & 0x100) != 0 )
  {
    if ( !*((_QWORD *)this + 26) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1219;
      DxgkLogInternalTriageEvent(v26, 262146LL, v27, (__int64)L"_GuestPhysicalAddress", 1219LL, 0LL, 0LL, 0LL);
    }
    *v8 = (void *)*((_QWORD *)this + 26);
    return 0LL;
  }
  else
  {
    v11 = (unsigned __int64 *)((char *)this + 80);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v11, 0);
    v12 = (char *)this + 48;
    v11[1] = (unsigned __int64)KeGetCurrentThread();
    for ( i = (char *)*((_QWORD *)this + 6); i != v12; i = *(char **)i )
    {
      v15 = i - 16;
      if ( a2 == *((struct VIDMM_PROCESS **)i - 1) )
      {
        ++*((_DWORD *)v15 + 8);
LABEL_14:
        *v8 = (void *)(*(_QWORD *)v15 + *((unsigned int *)v33 + 4));
        v11[1] = 0LL;
        ExReleasePushLockExclusiveEx(v11, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'eaiV');
    v15 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 8) = 1;
      v16 = (__int64 *)((char *)a2 + 16);
      *((_QWORD *)Pool2 + 1) = a2;
      v17 = *((_QWORD *)a2 + 2);
      a7 = 0LL;
      v18 = a8;
      v31 = v17;
      v32 = 4096LL;
      if ( !a8 )
      {
        if ( PsGetProcessWow64Process(v17) || (v18 = 2, a5) )
        {
          v18 = 4;
        }
      }
      v19 = v32;
      v20 = *((_QWORD *)this + 14);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v22 = (*((__int64 (__fastcall **)(__int64, __int64, char *, _QWORD, unsigned __int64, void ***, unsigned __int64 *, int, _DWORD, unsigned int))VirtualMemoryInterface
             + 3))(
              v20,
              v31,
              v15,
              0LL,
              v19,
              &a7,
              &v32,
              2,
              0,
              v18);
      if ( v22 >= 0 )
      {
        if ( !a5 || !a6 || (v22 = VidMmiEnsureVirtualAddressRangeValid(*(_QWORD *)v15, v32), v22 >= 0) )
        {
          v24 = (char **)*((_QWORD *)v12 + 1);
          v25 = v15 + 16;
          if ( *v24 != v12 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v25 = v12;
          *((_QWORD *)v15 + 3) = v24;
          *v24 = v25;
          *((_QWORD *)v12 + 1) = v25;
          goto LABEL_14;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1340;
      }
    }
    else
    {
      v22 = -1073741801;
      v16 = (__int64 *)((char *)a2 + 16);
    }
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    if ( v15 )
    {
      v28 = *(_QWORD *)v15;
      if ( *(_QWORD *)v15 )
      {
        v29 = *v16;
        v30 = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, unsigned __int64))v30 + 4))(v29, v28);
      }
      ExFreePoolWithTag(v15, 0);
    }
    return (unsigned int)v22;
  }
}
