/*
 * XREFs of DxgkSignalSynchronizationObjectFromGpuByReference
 * Callers:
 *     ?AddSignalToContextByPtr@CAdapter@@UEAAJIPEAX_K@Z
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 *     ?SignalTokenSync@CAdapter@@UEAAJPEAX_K_N@Z
 *     ?VmBusSignalFenceNtSharedByRef@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N5@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 *     ?VidSchSubmitSignalToHwQueue@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_K@Z
 *     ?VmBusSendSignalFenceNtSharedByRef@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@I_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpuByReference(int *a1, unsigned __int64 a2, unsigned int a3)
{
  struct DXGPROCESS *Current; // r14
  struct _VIDSCH_CONTEXT *v6; // rdi
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v11; // rbx
  int DxgAdapterSyncObject; // eax
  __int64 v13; // r15
  __int64 *v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  struct _VIDSCH_CONTEXT *v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-90h] BYREF
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v24[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v25[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v26[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v27[64]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v28; // [rsp+138h] [rbp+38h]
  char v29; // [rsp+140h] [rbp+40h]

  v19 = a2;
  v18 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v24, a3, Current, &v18, 0, 1);
  v6 = v18;
  if ( v18 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v21,
      *((struct DXGDEVICE **)v18 + 2));
    COREACCESS::COREACCESS(
      (COREACCESS *)v26,
      *(struct DXGADAPTER *const *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v27, *(struct DXGADAPTER *const *)(*(_QWORD *)(v8 + 16) + 16LL));
    v28 = v9;
    v29 = 0;
    v7 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v25, 0LL);
    if ( v7 < 0 )
    {
LABEL_27:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
      goto LABEL_28;
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v20);
    if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)v6 + 2) + 16LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1418;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDxgContext->GetRenderCore()->IsCoreResourceSharedOwner()",
        1418LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)Current + 102) & 0x180) != 0 )
    {
      v11 = (__int64)a1;
    }
    else
    {
      v11 = *(_QWORD *)a1;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 428LL) & 2) != 0 )
      {
        if ( *((_BYTE *)v6 + 438) )
        {
          v7 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalFenceNtSharedByRef(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL) + 4776LL),
                 Current,
                 v6,
                 a1[2],
                 v19);
LABEL_26:
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20);
          goto LABEL_27;
        }
        goto LABEL_11;
      }
      if ( *((_BYTE *)v6 + 438) )
      {
LABEL_11:
        WdLogSingleEntry2(2LL, *(_QWORD *)a1, (__int64)v6);
        WdLogGlobalForLineNumber = 1440;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Sync object and context must both be paravirtualized, sync object: 0x%I64x, context: 0x%I64x",
          v11,
          (__int64)v6,
          0LL,
          0LL,
          0LL);
        if ( v20[8] )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v20);
        }
        COREACCESS::~COREACCESS((COREACCESS *)v27);
        COREACCESS::~COREACCESS((COREACCESS *)v26);
        goto LABEL_14;
      }
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, (struct DXGFASTMUTEX *const)(v11 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
    DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                             (DXGSYNCOBJECT *)v11,
                             *(struct ADAPTER_RENDER **)(*((_QWORD *)v6 + 2) + 16LL),
                             &v18,
                             0LL,
                             0LL,
                             0LL,
                             0,
                             0,
                             0);
    v13 = DxgAdapterSyncObject;
    v14 = *(__int64 **)(*((_QWORD *)v6 + 2) + 16LL);
    if ( DxgAdapterSyncObject < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)Current, v14[2], DxgAdapterSyncObject);
      v15 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL);
      WdLogGlobalForLineNumber = 1471;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
        (__int64)Current,
        *(_QWORD *)(v15 + 16),
        v13,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
      v7 = v13;
      goto LABEL_28;
    }
    VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject((DXGSYNCOBJECT *)v11, (struct ADAPTER_RENDER *)v14);
    if ( VidSchSyncObject )
    {
      if ( (*((_DWORD *)v6 + 98) & 0x10) != 0 )
      {
        v18 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)v6 + 36);
        v16 = VIDSCH_EXPORT::VidSchSubmitSignalToHwQueue(
                *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 736LL),
                1u,
                &v18,
                1u,
                &VidSchSyncObject,
                0,
                &v19);
      }
      else
      {
        v18 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)v6 + 32);
        v16 = VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
                *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 736LL),
                0,
                0LL,
                1u,
                &v18,
                1u,
                &VidSchSyncObject,
                0,
                &v19,
                0);
      }
      v7 = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1522;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(ntStatus)", 1522LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      goto LABEL_26;
    }
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 1482;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%p sync object adapter state is destroyed, thus it cannot be signaled.",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
LABEL_14:
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
    v7 = -1073741811;
    goto LABEL_28;
  }
  v7 = -1073741811;
  WdLogSingleEntry3(2LL, (__int64)Current, 0LL, -1073741811LL);
  WdLogGlobalForLineNumber = 1394;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
    (__int64)Current,
    0LL,
    -1073741811LL,
    0LL,
    0LL);
LABEL_28:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v24);
  return (unsigned int)v7;
}
