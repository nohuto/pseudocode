/*
 * XREFs of ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyAllDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?DestroyAllTrackedWorkloads@DXGDEVICE@@QEAAXXZ
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyOverlay@DXGDEVICE@@QEAAXPEAVDXGOVERLAY@@@Z
 *     ?DestroyPagingQueue@DXGDEVICE@@QEAAXPEAVDXGPAGINGQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DrainAllocations@DXGDEVICE@@QEAAXXZ
 *     ?DrainClientAllocations@DXGDEVICE@@QEAAXXZ
 *     ?DrainClientResources@DXGDEVICE@@QEAAXXZ
 *     ?DrainResources@DXGDEVICE@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     OutputDuplProcessDestroyDevice
 */

void __fastcall DXGDEVICE::DestroyAllDeviceState(DXGDEVICE *this, PERESOURCE **a2)
{
  void *v4; // rcx
  struct DXGOVERLAY ****i; // rbx
  void *v6; // rcx
  char v7; // bl
  const char *v8; // rdx
  struct COREDEVICEACCESS *v9; // r8
  struct COREDEVICEACCESS *v10; // r8
  struct DXGCONTEXT ****m; // rbx
  unsigned int v12; // edx
  DXGADAPTER *v13; // rcx
  _ERESOURCE *v14; // rcx
  struct DXGPAGINGQUEUE **n; // rbx
  struct DXGPAGINGQUEUE **j; // rbx
  struct DXGPAGINGQUEUE **k; // rbx
  _BYTE v18[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v19[72]; // [rsp+60h] [rbp-48h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 780;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      780LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 117), *((_QWORD *)this + 5));
  WdLogGlobalForLineNumber = 786;
  DXGPUSHLOCK::AcquireExclusive((DXGDEVICE *)((char *)this + 432));
  *((_BYTE *)this + 72) = 1;
  *((_QWORD *)this + 55) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 54, 0);
  KeLeaveCriticalRegion();
  v4 = (void *)*((_QWORD *)this + 241);
  if ( v4 )
  {
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v19, (struct _KTHREAD **)this + 22);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  for ( i = (struct DXGOVERLAY ****)((char *)this + 512);
        *i != (struct DXGOVERLAY ***)i;
        DXGDEVICE::DestroyOverlay(this, *i) )
  {
    ;
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v18);
  if ( *((_DWORD *)this + 152) == 4 )
  {
    DXGDEVICE::DrainClientResources((struct _KTHREAD **)this);
    DXGDEVICE::DrainClientAllocations((struct _KTHREAD **)this);
    if ( g_Feature_FenceStorageUsingVidMmAlloc )
    {
      for ( j = (struct DXGPAGINGQUEUE **)((char *)this + 528);
            *j != (struct DXGPAGINGQUEUE *)j;
            DXGDEVICE::DestroyPagingQueue(this, *j, v10) )
      {
        ;
      }
      DXGDEVICE::DestroyAllDeviceSyncObjects(this);
    }
  }
  else
  {
    OutputDuplProcessDestroyDevice(*((struct DXGADAPTER **)this + 237), this);
    v6 = (void *)*((_QWORD *)this + 241);
    if ( v6 )
    {
      KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v19, (struct _KTHREAD **)this + 22);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    }
    if ( *((_QWORD *)this + 100) )
    {
      if ( !a2 || DXGADAPTER::IsCoreResourceExclusiveOwner(a2[3]) )
      {
        v7 = 0;
      }
      else
      {
        v7 = 1;
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
      }
      DXGDEVICE::FlushScheduler(this, 1, 0xFFFFFFFD, 0);
      if ( v7 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, v8);
      }
      if ( *((DXGDEVICE **)this + 105) != (DXGDEVICE *)((char *)this + 840) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 168LL))(*((_QWORD *)this + 100));
      }
    }
    DXGDEVICE::DrainResources((struct _KTHREAD **)this);
    DXGDEVICE::DrainAllocations((struct _KTHREAD **)this);
    if ( g_Feature_FenceStorageUsingVidMmAlloc )
    {
      DXGDEVICE::DestroyAllDeviceSyncObjects(this);
      for ( k = (struct DXGPAGINGQUEUE **)((char *)this + 528);
            *k != (struct DXGPAGINGQUEUE *)k;
            DXGDEVICE::DestroyPagingQueue(this, *k, v9) )
      {
        ;
      }
    }
    DXGDEVICE::DestroyDevice(this, a2, (__int64)v9);
  }
  for ( m = (struct DXGCONTEXT ****)((char *)this + 496);
        *m != (struct DXGCONTEXT ***)m;
        DXGDEVICE::DestroyContext(this, *m, 0LL) )
  {
    ;
  }
  if ( *((DXGDEVICE **)this + 105) != (DXGDEVICE *)((char *)this + 840) )
  {
    WdLogSingleEntry5(0LL, 275LL, 43LL, (__int64)this, *(_QWORD *)(*((_QWORD *)this + 2) + 16LL), 0LL);
    WdLogGlobalForLineNumber = 974;
  }
  if ( !g_Feature_FenceStorageUsingVidMmAlloc )
  {
    for ( n = (struct DXGPAGINGQUEUE **)((char *)this + 528);
          *n != (struct DXGPAGINGQUEUE *)n;
          DXGDEVICE::DestroyPagingQueue(this, *n, v10) )
    {
      ;
    }
    DXGDEVICE::DestroyAllDeviceSyncObjects(this);
  }
  DXGDEVICE::DestroyAllTrackedWorkloads(this);
  v12 = *((_DWORD *)this + 117);
  if ( v12 )
  {
    DXGPROCESS::FreeHandleSafe(*((DXGPROCESS **)this + 5), v12);
    *((_DWORD *)this + 117) = 0;
  }
  v13 = (DXGADAPTER *)*((_QWORD *)this + 237);
  if ( v13 )
  {
    DXGADAPTER::ReleaseReferenceNoTracking(v13);
    *((_QWORD *)this + 237) = 0LL;
  }
  v14 = (_ERESOURCE *)*((_QWORD *)this + 17);
  if ( v14 )
  {
    ExDeleteResourceLite(v14);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
}
