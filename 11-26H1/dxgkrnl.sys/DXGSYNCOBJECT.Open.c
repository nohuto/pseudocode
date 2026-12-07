/*
 * XREFs of ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkOpenResourceFromNtHandleInternal
 *     DxgkOpenSyncObjectFromNtHandle
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICESYNCOBJECT@@QEAA@PEAVDXGDEVICE@@_N1@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DetachGlobalSyncObjectOnError@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N5@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@IPEAE@Z
 *     ?IsSyncObjectLockSharedOwner@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VmBusSendOpenSyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@IU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECT::Open(
        DXGSYNCOBJECT *this,
        struct ADAPTER_RENDER *a2,
        struct DXGDEVICE *a3,
        struct DXGDEVICESYNCOBJECT **a4,
        unsigned int *a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned int a8,
        struct DXGADAPTERSYNCOBJECT **a9,
        char a10,
        struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS a11,
        struct DXGPAGINGQUEUE *a12,
        unsigned __int8 *a13,
        bool a14,
        bool a15,
        unsigned int a16)
{
  bool v16; // di
  bool v17; // bl
  struct DXGPROCESS *Current; // r13
  int DxgAdapterSyncObject; // ebx
  struct DXGADAPTERSYNCOBJECT *v24; // rbx
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E v25; // edi
  int v26; // ecx
  int v27; // ebx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // edi
  int *v32; // rdi
  PERESOURCE *Global; // rax
  _QWORD *v34; // r14
  unsigned int v35; // eax
  unsigned int v36; // edx
  int v37; // r14d
  unsigned int v38; // eax
  unsigned int v39; // ecx
  struct DXGGLOBAL *v40; // rax
  struct DXGPROCESS *v41; // rax
  unsigned int v42; // ecx
  DXGDEVICESYNCOBJECT *v44; // rax
  unsigned int *v45; // r12
  DXGDEVICESYNCOBJECT *v46; // rdi
  __int64 v47; // rdx
  struct DXGSYNCOBJECT *v48; // r14
  struct DXGGLOBAL *v49; // rax
  unsigned __int64 *v50; // rcx
  struct DXGPROCESS *v51; // rax
  _BYTE v52[16]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v53[32]; // [rsp+60h] [rbp-20h] BYREF
  struct DXGADAPTERSYNCOBJECT *v54; // [rsp+C0h] [rbp+40h] BYREF
  struct DXGDEVICE *v55; // [rsp+D0h] [rbp+50h]

  v55 = a3;
  v16 = a15;
  v17 = a14;
  if ( a15 && a14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2726;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NativeFenceOpenedAsMonitoredFence == FALSE || MonitoredFenceOpenedAsNativeFence == FALSE",
      2726LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v52, (DXGSYNCOBJECT *)((char *)this + 32), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v52);
  v54 = 0LL;
  DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                           this,
                           a2,
                           &v54,
                           (struct VIDMM_DEVICE **)a3,
                           a12,
                           a13,
                           a16,
                           v17,
                           v16);
  if ( DxgAdapterSyncObject < 0 && a2 )
  {
    goto LABEL_62;
  }
  v24 = v54;
  if ( a9 )
  {
    *a9 = v54;
  }
  v25 = a11.0;
  if ( ((*((_DWORD *)this + 106) & 0x80) != 0) == ((*(_BYTE *)&a11.0 & 0x80) != 0) )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v52);
    if ( v24 && *((_BYTE *)v24 + 25) )
    {
      WdLogSingleEntry2(4LL, (__int64)this, -1073741823LL);
      WdLogGlobalForLineNumber = 2770;
LABEL_13:
      DxgAdapterSyncObject = -1073741823;
      goto LABEL_62;
    }
    v26 = *((_DWORD *)this + 107);
    if ( (v26 & 0x10) != 0 && (*((_DWORD *)Current + 102) & 0x180) == 0 && (v26 & 0x20) == 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741790LL);
      WdLogGlobalForLineNumber = 2788;
      goto LABEL_13;
    }
    v27 = *(_DWORD *)&v25 ^ (*((_DWORD *)this + 106) ^ *(_DWORD *)&v25) & 0x400;
    if ( (unsigned int)(*((_DWORD *)this + 105) - 5) > 2 )
    {
      v28 = DXGSYNCOBJECT::AddReference(this);
      v31 = v28;
      if ( v28 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v28);
        WdLogGlobalForLineNumber = 2923;
        DxgAdapterSyncObject = v31;
        goto LABEL_62;
      }
      v32 = (int *)a5;
      if ( a5 )
      {
        Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        if ( !DXGGLOBAL::IsSyncObjectLockSharedOwner(Global) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2933;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"DXGGLOBAL::GetGlobal()->IsSyncObjectLockSharedOwner()",
            2933LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
          (DXGHANDLETABLELOCKEXCLUSIVE *)v53,
          (struct _KTHREAD **)Current);
        v34 = (_QWORD *)((char *)Current + 280);
        v35 = HMGRTABLE::AllocHandle((unsigned int *)Current + 70, (__int64)this, 8, 0, 0);
        *v32 = v35;
        v36 = v35;
        if ( !v35 )
        {
          v37 = -1073741801;
          WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 2947;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"pSyncObject 0x%I64x: Fail to allocate per process handle, returning 0x%I64x",
            (__int64)this,
            -1073741801LL,
            0LL,
            0LL,
            0LL);
          _InterlockedDecrement((volatile signed __int32 *)this + 6);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v53);
LABEL_61:
          DxgAdapterSyncObject = v37;
          goto LABEL_62;
        }
        v38 = (v35 >> 6) & 0xFFFFFF;
        if ( v38 < *((_DWORD *)Current + 74) )
        {
          v39 = *(_DWORD *)(*v34 + 16LL * v38 + 8);
          if ( v36 >> 30 == ((v39 >> 5) & 3) && (v39 & 0x2000) == 0 && (v39 & 0x1F) != 0 )
          {
            *(_DWORD *)(*v34 + 16LL * v38 + 8) = v39 | 0x2000;
          }
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v53);
        if ( (*((_DWORD *)this + 107) & 2) != 0 && *((_DWORD *)this + 6) > 1u )
        {
          v40 = DXGGLOBAL::GetGlobal();
          DxgAdapterSyncObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(
                                   *((DXG_GUEST_GLOBAL_VMBUS **)v40 + 212),
                                   Current,
                                   0LL,
                                   *v32,
                                   this,
                                   0LL,
                                   0,
                                   (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v27);
          if ( DxgAdapterSyncObject < 0 )
          {
            DXGPROCESS::FreeHandleSafe(Current, *v32);
            *v32 = 0;
            _InterlockedDecrement((volatile signed __int32 *)this + 6);
            goto LABEL_62;
          }
        }
      }
      v41 = DXGPROCESS::GetCurrent(v30, v29);
      if ( v32 )
      {
        v42 = *v32;
      }
      else
      {
        v42 = 0;
      }
      WdLogSingleEntry3(4LL, (__int64)this, v42, (__int64)v41);
      WdLogGlobalForLineNumber = 3022;
LABEL_39:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v52);
      return 0LL;
    }
    if ( !a3 || !a2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2802;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDevice != NULL && pRenderCore != NULL",
        2802LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v44 = (DXGDEVICESYNCOBJECT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x80uLL);
    if ( v44 && (v45 = a5, (v46 = DXGDEVICESYNCOBJECT::DXGDEVICESYNCOBJECT(v44, v55, a10, a5 != 0LL)) != 0LL) )
    {
      v37 = DXGDEVICESYNCOBJECT::Initialize(v46, this, (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v27, a8, a13);
      if ( v37 >= 0 )
      {
        v48 = (struct DXGSYNCOBJECT *)*((_QWORD *)v46 + 4);
        if ( (*((_DWORD *)v48 + 107) & 2) == 0
          || *((_DWORD *)this + 6) <= 1u
          || (v49 = DXGGLOBAL::GetGlobal(),
              v37 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(
                      *((DXG_GUEST_GLOBAL_VMBUS **)v49 + 212),
                      Current,
                      v55,
                      0,
                      v48,
                      v46,
                      a8,
                      (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v27),
              v37 >= 0) )
        {
          if ( v45 )
          {
            *v45 = *((_DWORD *)v46 + 10);
          }
          if ( a6 )
          {
            *a6 = (void *)*((_QWORD *)v46 + 7);
          }
          v50 = a7;
          if ( a7 )
          {
            *a7 = *((_QWORD *)v46 + 6);
          }
          v51 = DXGPROCESS::GetCurrent((__int64)v50, v47);
          WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)v46 + 10), (__int64)v51);
          WdLogGlobalForLineNumber = 2884;
          if ( a4 )
          {
            *a4 = v46;
          }
          goto LABEL_39;
        }
      }
      DXGDEVICESYNCOBJECT::DetachGlobalSyncObjectOnError(v46);
      DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v46);
    }
    else
    {
      v37 = -1073741801;
      WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 2823;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"pSyncObject 0x%I64x: Failed to allocate device sync object, returning 0x%I64x",
        (__int64)this,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
    }
    if ( a4 )
    {
      *a4 = 0LL;
    }
    goto LABEL_61;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2759;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"When opening a synchronization object, the NoGPUAccess flag specified at open time must match the flag specified at creation time.",
    2759LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DxgAdapterSyncObject = -1073741811;
LABEL_62:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v52);
  return (unsigned int)DxgAdapterSyncObject;
}
