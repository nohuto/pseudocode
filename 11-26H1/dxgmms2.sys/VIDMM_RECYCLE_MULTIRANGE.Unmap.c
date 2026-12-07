/*
 * XREFs of ?Unmap@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callers:
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?ResetUndo@VIDMM_RECYCLE_MULTIRANGE@@QEAAJXZ
 *     ?UnmapViewOfAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::Unmap(VIDMM_RECYCLE_MULTIRANGE *this)
{
  __int64 v2; // r9
  VIDMM_RECYCLE_HEAP_MGR *v3; // rcx
  char v4; // dl
  void *v5; // rsi
  __int64 v6; // r9
  void *v7; // rbx
  struct _EPROCESS *v8; // rax
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax

  v2 = *((_QWORD *)this + 10);
  if ( *((_BYTE *)this + 124) )
  {
    v3 = (VIDMM_RECYCLE_HEAP_MGR *)**(unsigned int **)(v2 + 32);
    v4 = (_DWORD)v3 == 5 || (_DWORD)v3 == 6;
    v5 = (void *)*((_QWORD *)this + 16);
    if ( *((_QWORD *)this + 5) - *((_QWORD *)this + 4) <= VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(v3, v4) )
    {
      CurrentProcess = PsGetCurrentProcess();
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(CurrentProcess, v5);
    }
    else
    {
      v7 = *(void **)(v6 + 56);
      v8 = (struct _EPROCESS *)PsGetCurrentProcess();
      VidMmUnmapViewAsync(v8, v7, v5);
    }
    *((_BYTE *)this + 124) = 0;
  }
  else
  {
    VidMmUnmapViewAsync(0LL, *(PVOID *)(v2 + 56), *((void **)this + 16));
    *((_BYTE *)this + 125) = 0;
  }
  *((_QWORD *)this + 16) = 0LL;
}
