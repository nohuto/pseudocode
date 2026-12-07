/*
 * XREFs of ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 *     ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 *     ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?IsSyncObjectLockSharedOwner@DXGGLOBAL@@QEBAEXZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::OpenSyncObject(
        PERESOURCE *this,
        unsigned int a2,
        struct DXGSYNCOBJECT **a3,
        unsigned int *a4,
        struct DXGADAPTERSYNCOBJECT **a5)
{
  __int64 v5; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  int v12; // ecx
  struct DXGGLOBAL *Global; // rax
  DXGSYNCOBJECT *ObjectA; // rbx
  __int64 result; // rax
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // edx
  int v20; // edx
  _BYTE v21[72]; // [rsp+80h] [rbp-48h] BYREF

  v5 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3436;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppSyncObject", 3436LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3437;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"phSyncObject", 3437LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGGLOBAL::IsSyncObjectLockSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3438;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsSyncObjectLockSharedOwner()",
      3438LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a4 = 0;
  Current = DXGPROCESS::GetCurrent(v10, v9);
  v12 = *((_DWORD *)Current + 102);
  if ( (v12 & 0x180) == 0 )
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v21);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = (DXGSYNCOBJECT *)DXGGLOBAL::GetObjectA((__int64)Global, v5, 8);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
    goto LABEL_9;
  }
  if ( (v12 & 0x100) != 0 )
  {
    v16 = *((_QWORD *)Current + 74);
  }
  else
  {
    v16 = (unsigned __int64)Current & -(__int64)((v12 & 0x80u) != 0);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v16 + 248));
  v17 = ((unsigned int)v5 >> 6) & 0xFFFFFF;
  if ( v17 < *(_DWORD *)(v16 + 296) )
  {
    v18 = *(_QWORD *)(v16 + 280);
    v19 = *(_DWORD *)(v18 + 16LL * v17 + 8);
    if ( (unsigned int)v5 >> 30 == ((v19 >> 5) & 3) && (v19 & 0x2000) == 0 )
    {
      v20 = v19 & 0x1F;
      if ( v20 )
      {
        if ( v20 == 8 )
        {
          ObjectA = *(DXGSYNCOBJECT **)(v18 + 16LL * v17);
          goto LABEL_28;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  ObjectA = 0LL;
LABEL_28:
  _InterlockedDecrement((volatile signed __int32 *)(v16 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v16 + 248), 0);
  KeLeaveCriticalRegion();
LABEL_9:
  if ( !ObjectA )
  {
    WdLogSingleEntry1(3LL, v5);
    WdLogGlobalForLineNumber = 3464;
    return 3221225485LL;
  }
  if ( (unsigned int)(*((_DWORD *)ObjectA + 105) - 5) <= 1 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3471;
    return 3221225485LL;
  }
  result = DXGSYNCOBJECT::Open(
             ObjectA,
             0LL,
             0LL,
             0LL,
             a4,
             0LL,
             0LL,
             0,
             a5,
             0,
             DXGDEVICE::DestroyFlagsDefault,
             0LL,
             0LL,
             0,
             0,
             0);
  if ( (int)result >= 0 )
  {
    *a3 = ObjectA;
  }
  return result;
}
