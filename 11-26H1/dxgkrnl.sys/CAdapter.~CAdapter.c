/*
 * XREFs of ??1CAdapter@@IEAA@XZ
 * Callers:
 *     ??_GCAdapter@@IEAAPEAXI@Z
 * Callees:
 *     ??_GCFlipAwayFence@@QEAAPEAXI@Z
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     DxgkCloseAdapterInternal
 *     DxgkDestroyContextInternal
 *     DxgkDestroyDeviceInternal
 */

void __fastcall CAdapter::~CAdapter(D3DKMT_HANDLE *this)
{
  RTL_GENERIC_TABLE *i; // rcx
  struct CAdapter::SwapchainSyncContext *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  CFlipAwayFence **v6; // rdi
  CFlipAwayFence *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v10; // [rsp+30h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+38h] [rbp+18h] BYREF

  *(_QWORD *)this = &CAdapter::`vftable';
  for ( i = (RTL_GENERIC_TABLE *)(this + 30); ; i = (RTL_GENERIC_TABLE *)(this + 30) )
  {
    RestartKey = 0LL;
    v3 = (struct CAdapter::SwapchainSyncContext *)RtlEnumerateGenericTableWithoutSplaying(i, &RestartKey);
    if ( !v3 )
    {
      break;
    }
    CAdapter::FreeSwapchainSyncContext((CAdapter *)this, v3, v5);
  }
  v6 = (CFlipAwayFence **)(this + 26);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (CFlipAwayFence *)v6 )
    {
      break;
    }
    if ( v7 )
    {
      CFlipAwayFence::`scalar deleting destructor'(v7);
    }
  }
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 != (void *)-1LL )
  {
    ObCloseHandle(v8, 1);
  }
  v9 = (void *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  if ( this[14] )
  {
    v10.hSyncObject = this[14];
    DxgkCddDestroySynchronizationObject(&v10, v4, v5);
  }
  if ( this[18] )
  {
    v10.hSyncObject = this[18];
    DxgkDestroyContextInternal((const struct _D3DKMT_DESTROYCONTEXT *)&v10, v4, v5);
  }
  if ( this[11] )
  {
    v10.hSyncObject = this[11];
    DxgkDestroyDeviceInternal((const struct _D3DKMT_DESTROYDEVICE *)&v10);
  }
  if ( this[10] )
  {
    v10.hSyncObject = this[10];
    DxgkCloseAdapterInternal(&v10.hSyncObject, v4, v5);
  }
  *((_QWORD *)this + 4) = 0LL;
}
