/*
 * XREFs of ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 * Callers:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 * Callees:
 *     ?AcquireRemoveLock@CInterfaceCallContext@@AEAA_NXZ
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableD3Requests
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterReference
 *     DxgkAcquireAdapterStopResetSync
 *     DxgkReleaseAdapterStopResetSync
 *     Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CInterfaceCallContext::CommonConstructor(
        __int64 a1,
        __int64 a2,
        struct _IRP *a3,
        char a4,
        int a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  _DEVICE_OBJECT *v13; // rcx
  int v14; // eax
  unsigned __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  char v20; // cl
  int v21; // eax
  __int64 v22; // rcx

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 64);
  if ( a4 && !CInterfaceCallContext::AcquireRemoveLock((CInterfaceCallContext *)a1) )
  {
    return;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL);
  if ( !a6 )
  {
    KeEnterCriticalRegion();
    v10 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v10 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v10);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL), 1u);
    *(_BYTE *)(a1 + 40) = 1;
    if ( (unsigned int)Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = *(_QWORD *)(a1 + 8);
      v12 = *(_DWORD *)(v11 + 236);
      if ( v12 != 2 && (*(_DWORD *)(v11 + 240) != 2 || ((v12 - 3) & 0xFFFFFFFC) != 0 || v12 == 4) )
      {
        *(_DWORD *)(a1 + 32) = -1073741130;
        return;
      }
    }
  }
  if ( a8 )
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 8) + 3440LL), 1u);
    *(_BYTE *)(a1 + 42) = 1;
  }
  if ( a5 )
  {
    v13 = *(_DEVICE_OBJECT **)a1;
    *(_BYTE *)(a1 + 38) = a5 == 2;
    v14 = DpiAcquireCoreSyncAccessSafe(v13, a5 == 2);
    *(_DWORD *)(a1 + 32) = v14;
    if ( v14 >= 0 )
    {
      v15 = (unsigned __int64 *)(*(_QWORD *)(a1 + 8) + 5560LL);
      *(_BYTE *)(a1 + 37) = 1;
      ExAcquirePushLockExclusiveEx(v15, 0);
      goto LABEL_28;
    }
    goto LABEL_33;
  }
  if ( !a6 )
  {
    goto LABEL_33;
  }
  KeEnterCriticalRegion();
  v16 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v16 + 484) )
  {
    DpiDisableD3Requests(*(_QWORD *)(v16 + 24));
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL), 1u);
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL);
  if ( v17 )
  {
    v18 = DxgkAcquireAdapterStopResetSync(v17, 0);
  }
  else
  {
    v18 = -1073741661;
  }
  *(_DWORD *)(a1 + 32) = v18;
  v19 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v19 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v19 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL));
  KeLeaveCriticalRegion();
  if ( *(int *)(a1 + 32) >= 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL) + 200LL) == 1 )
    {
      *(_BYTE *)(a1 + 39) = 1;
LABEL_28:
      if ( !a3 || (v20 = 0, !a3->RequestorMode) )
      {
        v20 = 1;
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 8) + 5604LL) = v20;
      goto LABEL_33;
    }
    DxgkReleaseAdapterStopResetSync(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 4032LL), 0);
    *(_DWORD *)(a1 + 32) = -1073741130;
LABEL_33:
    if ( *(int *)(a1 + 32) >= 0 && *(_BYTE *)(a1 + 40) && a7 )
    {
      v21 = DxgkAcquireAdapterReference(*(_QWORD *)(a1 + 16), (_QWORD *)(a1 + 24));
      *(_DWORD *)(a1 + 32) = v21;
      if ( v21 >= 0 )
      {
        v22 = *(_QWORD *)(a1 + 8);
        *(_BYTE *)(a1 + 41) = 1;
        if ( *(_BYTE *)(v22 + 484) )
        {
          DpiEnableD3Requests(*(_QWORD *)(v22 + 24));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 8) + 168LL));
        KeLeaveCriticalRegion();
        *(_BYTE *)(a1 + 40) = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 180;
      }
    }
  }
}
