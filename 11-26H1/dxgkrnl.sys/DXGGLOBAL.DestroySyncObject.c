/*
 * XREFs of ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ??1DXGPROTECTEDSESSION@@QEAA@XZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?VmBusSetRedirectedFlipFenceValue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DestroyOpenedSyncObjectIfStillOwned
 *     DxgkCreateProtectedSession
 *     DxgkEscape
 *     DxgkOpenResourceFromNtHandleInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsSyncObjectLockExclusiveOwner@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::DestroySyncObject(PERESOURCE *this, struct DXGSYNCOBJECT *a2, unsigned int a3)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGSYNCOBJECT *v7; // r8
  struct DXGSYNCOBJECT *v8; // rdx
  char *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  struct DXGSYNCOBJECT *v12; // rdx
  struct DXGSYNCOBJECT **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _VIDSCH_SYNC_OBJECT *v16; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v18[24]; // [rsp+68h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+98h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3361;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject != NULL", 3361LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( DXGGLOBAL::IsSyncObjectLockExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3377;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsSyncObjectLockExclusiveOwner()",
      3377LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v18, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v18);
  if ( (*((_DWORD *)a2 + 106) & 4) != 0 && (unsigned int)(*((_DWORD *)a2 + 105) - 5) > 2 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGSYNCOBJECT *)((char *)a2 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    v7 = (struct DXGSYNCOBJECT *)((char *)a2 + 440);
    v8 = (struct DXGSYNCOBJECT *)*((_QWORD *)a2 + 55);
    v9 = (char *)v8 - 152;
    if ( v8 == (struct DXGSYNCOBJECT *)((char *)a2 + 440) )
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v10 = (__int64)v8 - 120;
      if ( v8 == v7 )
      {
        v10 = 32LL;
      }
      v16 = *(struct _VIDSCH_SYNC_OBJECT **)v10;
      if ( v16 )
      {
        v19 = -1LL;
        v11 = (__int64)v8 - 136;
        if ( v8 == v7 )
        {
          v11 = 16LL;
        }
        VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
          *(VIDSCH_EXPORT **)(*(_QWORD *)v11 + 736LL),
          0,
          0LL,
          0,
          0LL,
          1u,
          &v16,
          0,
          &v19,
          0);
      }
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  }
  if ( DXGSYNCOBJECT::Close(a2, a3) )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(this + 68));
    v12 = *(struct DXGSYNCOBJECT **)a2;
    if ( *(struct DXGSYNCOBJECT **)(*(_QWORD *)a2 + 8LL) != a2
      || (v13 = (struct DXGSYNCOBJECT **)*((_QWORD *)a2 + 1), *v13 != a2) )
    {
      __fastfail(3u);
    }
    *v13 = v12;
    *((_QWORD *)v12 + 1) = v13;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 68));
    DXGSYNCOBJECT::Destroy(a2, v14, v15);
  }
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v18);
}
