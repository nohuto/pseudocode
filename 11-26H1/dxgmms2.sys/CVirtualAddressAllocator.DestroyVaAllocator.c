/*
 * XREFs of ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_DEVICE@@QEAAPEAXI@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?FreeVadAvl@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     McTemplateK0ppp_EtwWriteTransfer
 */

void __fastcall CVirtualAddressAllocator::DestroyVaAllocator(CVirtualAddressAllocator *this)
{
  __int64 v2; // rcx
  struct _RTL_BALANCED_NODE *v3; // rcx
  struct _RTL_BALANCED_NODE *v4; // rcx
  __int64 v5; // rax
  __int64 **v6; // rcx
  struct _RTL_BALANCED_NODE *v7; // rdx
  _RTL_BALANCED_NODE **v8; // rax
  ULONG_PTR ParentValue; // rbx
  unsigned __int64 v10; // rbx
  struct _RTL_BALANCED_NODE *v11; // rdx
  _RTL_BALANCED_NODE **v12; // rax
  ULONG_PTR v13; // rbx
  unsigned __int64 v14; // rbx
  char *v15; // rsi
  unsigned int i; // ebx
  VIDMM_PAGE_DIRECTORY **v17; // r14
  __int64 v18; // rbx
  __int64 ProcessID; // rax
  __int64 v20; // rcx
  __int64 v21; // r8

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    v15 = (char *)this + 96;
    if ( byte_14008C2C2 < 0 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v2 + 72));
      McTemplateK0ppp_EtwWriteTransfer(v20, &DestroyGpuVirtualAddressAllocator, v21, this, ProcessID, v18);
    }
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)v15 + 6952LL); ++i )
    {
      v17 = (VIDMM_PAGE_DIRECTORY **)(*((_QWORD *)this + 16) + 32LL * i);
      if ( v17 && *v17 )
      {
        VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(*v17, this, 0LL);
        *v17 = 0LL;
      }
    }
  }
  v3 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = v3;
          if ( !v3->Children[0] )
          {
            break;
          }
          v3 = v3->Children[0];
          v7->Children[0] = 0LL;
        }
        v8 = &v3->Children[1];
        if ( !v3->Children[1] )
        {
          break;
        }
        v3 = v3->Children[1];
        *v8 = 0LL;
      }
      ParentValue = v3->ParentValue;
      FreeVadAvl(v3, this);
      v10 = ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v10 )
      {
        break;
      }
      v3 = (struct _RTL_BALANCED_NODE *)v10;
    }
  }
  *((_QWORD *)this + 6) = 0LL;
  v4 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v11 = v4;
          if ( !v4->Children[0] )
          {
            break;
          }
          v4 = v4->Children[0];
          v11->Children[0] = 0LL;
        }
        v12 = &v4->Children[1];
        if ( !v4->Children[1] )
        {
          break;
        }
        v4 = v4->Children[1];
        *v12 = 0LL;
      }
      v13 = v4->ParentValue;
      FreeVadAvl(v4, this);
      v14 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v14 )
      {
        break;
      }
      v4 = (struct _RTL_BALANCED_NODE *)v14;
    }
  }
  *((_QWORD *)this + 7) = 0LL;
  v5 = *((_QWORD *)this + 13);
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 136) & 2) == 0 )
    {
      v6 = (__int64 **)*((_QWORD *)this + 14);
      if ( v6 )
      {
        VIDMM_DEVICE::`scalar deleting destructor'(v6);
      }
    }
  }
  operator delete(*((void **)this + 16));
  operator delete(this);
}
