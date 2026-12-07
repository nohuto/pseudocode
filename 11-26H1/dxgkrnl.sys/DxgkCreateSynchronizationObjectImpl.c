/*
 * XREFs of ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 * Callers:
 *     ?DxgkCddCreateSynchronizationObject@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@@Z
 *     ?VmBusCreateSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateSynchronizationObject
 *     DxgkCreateSynchronizationObjectInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreatePeriodicMonitoredFenceNotificationInternal@@YAJPEAVDXGADAPTER@@0PEAVDXGSYNCOBJECT@@PEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@_N@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC98117_57713533__private_IsEnabledNoReportingNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateSynchronizationObjectImpl(
        struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 *a1,
        unsigned int a2,
        __int64 a3,
        struct DXGADAPTER *a4)
{
  int v5; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v11; // r15
  int v12; // ebx
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E Value; // ecx
  __int64 v14; // r9
  struct DXGDEVICE *v15; // r12
  __int64 v16; // r13
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // ecx
  __int64 Type; // rcx
  __int64 hSyncObject; // r8
  __int64 v30; // rax
  __int64 v31; // r9
  struct DXGPROCESS *v32; // rax
  unsigned __int64 v33; // r14
  __int64 v34; // rax
  __int64 v35; // r9
  unsigned int v36; // r8d
  __int64 v37; // r14
  __int64 v38; // r8
  unsigned __int64 v39; // r14
  __int64 v40; // rax
  __int64 v41; // r9
  unsigned int v42; // r8d
  __int64 v43; // r14
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // [rsp+50h] [rbp-258h] BYREF
  __int64 v47; // [rsp+58h] [rbp-250h]
  char v48; // [rsp+60h] [rbp-248h]
  int v49; // [rsp+68h] [rbp-240h]
  _BYTE v50[8]; // [rsp+70h] [rbp-238h] BYREF
  struct DXGADAPTER *v51; // [rsp+78h] [rbp-230h] BYREF
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v52[2]; // [rsp+80h] [rbp-228h] BYREF
  int v53; // [rsp+88h] [rbp-220h]
  struct DXGDEVICE *v54; // [rsp+90h] [rbp-218h] BYREF
  struct DXGDEVICE *v55; // [rsp+98h] [rbp-210h] BYREF
  int v56; // [rsp+A0h] [rbp-208h]
  struct DXGADAPTER *v57[2]; // [rsp+A8h] [rbp-200h] BYREF
  struct DXGSYNCOBJECT *v58; // [rsp+B8h] [rbp-1F0h] BYREF
  struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 Destination; // [rsp+C0h] [rbp-1E8h] BYREF
  DXGADAPTER *v60[2]; // [rsp+120h] [rbp-188h] BYREF
  _BYTE v61[144]; // [rsp+130h] [rbp-178h] BYREF
  _BYTE v62[160]; // [rsp+1C0h] [rbp-E8h] BYREF

  v51 = a4;
  v5 = a3;
  v53 = a3;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2041;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2041);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v46, 2041);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v11 = Current;
  v60[0] = Current;
  if ( !Current )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 370;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_114;
  }
  v49 = *((_DWORD *)Current + 102);
  memset(&Destination, 0, sizeof(Destination));
  if ( v5 )
  {
    RtlCopyFromUser(&Destination, a1, 0x60uLL);
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)Destination.Info.Flags.Value;
    if ( (int)(2 * a2) >> 1 == 1 && (Destination.Info.Flags.Value & 0x80000000) != 0 )
    {
      a2 = a2 & 0x80000000 | 5;
    }
  }
  else
  {
    Destination = *a1;
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Destination.hDevice, 12));
  }
  Destination.hSyncObject = 0;
  if ( (Destination.Info.Flags.Value & 0x7FFFF800) != 0 )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 412;
    goto LABEL_114;
  }
  if ( ((*(unsigned int *)&Value >> 1) & 1) != 0 && (*(_BYTE *)&Value & 1) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&gDxgkrnlCounterAccumulated, 1u);
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 420;
    goto LABEL_45;
  }
  if ( (unsigned int)(Destination.Info.Type - 5) <= 1 )
  {
    if ( a4 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 429;
      goto LABEL_45;
    }
    if ( (*(_BYTE *)&Value & 1) != 0 && ((*(unsigned int *)&Value >> 1) & 1) == 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 434;
      goto LABEL_45;
    }
    if ( (*(_BYTE *)&Value & 0x10) != 0 && (*(_BYTE *)&Value & 0x20) != 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 440;
      goto LABEL_45;
    }
  }
  else if ( (*(_BYTE *)&Value & 0x80) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 446;
    goto LABEL_45;
  }
  v54 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v50, Destination.hDevice, v11, &v54);
  v15 = v54;
  if ( !v54 && (v53 || Destination.hDevice) )
  {
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 466;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_113:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v50);
LABEL_114:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v46);
      }
    }
    return (unsigned int)v12;
  }
  v58 = 0LL;
  v16 = 0LL;
  *(_QWORD *)&v52[0].hSyncObject = 0LL;
  v57[0] = 0LL;
  v55 = v54;
  v56 = 0;
  if ( !v51 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v62, (__int64)v54, 0, v14, 0);
    COREADAPTERACCESS::COREADAPTERACCESS(
      (COREADAPTERACCESS *)v61,
      *(struct DXGADAPTER *const *)(*((_QWORD *)v15 + 2) + 16LL),
      0LL);
    if ( (unsigned int)(Destination.Info.Type - 5) > 1 )
    {
      v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v61, 0LL);
      if ( v17 >= 0 )
      {
        v15 = v54;
LABEL_37:
        DXGADAPTER_REFERENCE::Assign(v57, *(struct DXGADAPTER **)(*((_QWORD *)v15 + 2) + 16LL));
        v51 = 0LL;
        v12 = CreateSynchronizationObjectInternal(
                (__int64)v15,
                1,
                *((ADAPTER_RENDER **)v15 + 2),
                (__int64)&Destination,
                a2,
                0,
                &v58,
                &v51,
                (struct DXGADAPTERSYNCOBJECT **)v52);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v62);
        v16 = *(_QWORD *)&v52[0].hSyncObject;
LABEL_55:
        if ( v12 < 0 )
        {
          WdLogSingleEntry1(3LL, v12);
          WdLogGlobalForLineNumber = 615;
        }
        else
        {
          v26 = v49 & 0x180;
          v49 = v26;
          if ( v53 )
          {
            RtlWriteULongToUser(&a1->hSyncObject, Destination.hSyncObject);
            if ( (*(_BYTE *)&Destination.Info.Flags.0 & 1) != 0
              && ((*(_BYTE *)&Destination.Info.Flags.0 & 2) == 0 || v49) )
            {
              RtlWriteULongToUser(&a1->Info.SharedHandle, Destination.Info.SharedHandle);
            }
            Type = (unsigned int)Destination.Info.Type;
            if ( Destination.Info.Type == D3DDDI_MONITORED_FENCE )
            {
              RtlCopyToUser(&a1->Info.SynchronizationMutex, &Destination.Info.SynchronizationMutex, 0x20uLL);
              Type = (unsigned int)Destination.Info.Type;
            }
            if ( (_DWORD)Type == 6 )
            {
              RtlCopyToUser(&a1->Info.SynchronizationMutex, &Destination.Info.SynchronizationMutex, 0x28uLL);
              Type = (unsigned int)Destination.Info.Type;
            }
            hSyncObject = Destination.hSyncObject;
          }
          else
          {
            hSyncObject = Destination.hSyncObject;
            a1->hSyncObject = Destination.hSyncObject;
            if ( (*(_BYTE *)&Destination.Info.Flags.0 & 1) != 0
              && ((*(_BYTE *)&Destination.Info.Flags.0 & 2) == 0 || v26) )
            {
              a1->Info.SharedHandle = Destination.Info.SharedHandle;
            }
            Type = (unsigned int)Destination.Info.Type;
            if ( Destination.Info.Type == D3DDDI_MONITORED_FENCE )
            {
              a1->Info.SynchronizationMutex.InitialState = Destination.Info.SynchronizationMutex.InitialState;
              *(_OWORD *)((char *)&a1->Info.CPUNotification.Event + 4) = *(_OWORD *)((char *)&Destination.Info.CPUNotification.Event
                                                                                   + 4);
              *(_OWORD *)&a1->Info.Reserved.Reserved[2] = *(_OWORD *)&Destination.Info.Reserved.Reserved[2];
            }
            if ( (_DWORD)Type == 6 )
            {
              a1->Info.SynchronizationMutex.InitialState = Destination.Info.SynchronizationMutex.InitialState;
              *(_OWORD *)((char *)&a1->Info.CPUNotification.Event + 4) = *(_OWORD *)((char *)&Destination.Info.CPUNotification.Event
                                                                                   + 4);
              *(_OWORD *)((char *)&a1->Info.Reserved.Reserved[2] + 4) = *(_OWORD *)((char *)&Destination.Info.Reserved.Reserved[2]
                                                                                  + 4);
              HIDWORD(a1->Info.Reserved.Reserved[4]) = HIDWORD(Destination.Info.Reserved.Reserved[4]);
            }
          }
          if ( bTracingEnabled )
          {
            if ( v16 ? *(_QWORD *)(v16 + 32) : 0LL )
            {
              v30 = v16 ? *(_QWORD *)(v16 + 32) : 0LL;
              v18 = *(_QWORD *)(v30 + 16);
            }
            else
            {
              v18 = 0LL;
            }
            v31 = v16 ? *(_QWORD *)(v16 + 32) : 0LL;
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0pppp_EtwWriteTransfer(
                Type,
                &EventOpenSyncObject,
                hSyncObject,
                v31,
                (unsigned int)hSyncObject,
                v15,
                v18);
              Type = (unsigned int)Destination.Info.Type;
            }
          }
          if ( (_DWORD)Type == 6 )
          {
            v51 = 0LL;
            v32 = DXGPROCESS::GetCurrent(Type, v18);
            DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
              (DXGADAPTERBYHANDLE *)v60,
              Destination.Info.Semaphore.MaxCount,
              v32,
              &v51,
              1);
            if ( v51 )
            {
              v12 = CreatePeriodicMonitoredFenceNotificationInternal(
                      v51,
                      (struct ADAPTER_RENDER **)v57[0],
                      v58,
                      &Destination,
                      0);
            }
            else
            {
              v12 = -1073741811;
              WdLogSingleEntry2(3LL, Destination.Info.Semaphore.MaxCount, -1073741811LL);
              WdLogGlobalForLineNumber = 629;
            }
            DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
          }
          if ( (unsigned int)Feature_MSRC98117_57713533__private_IsEnabledNoReportingNoInline() )
          {
            v33 = Destination.hSyncObject;
            DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v11 + 248));
            v34 = ((unsigned int)v33 >> 6) & 0xFFFFFF;
            if ( (unsigned int)v34 < *((_DWORD *)v11 + 74) )
            {
              v35 = *((_QWORD *)v11 + 35);
              v36 = *(_DWORD *)(v35 + 16 * v34 + 8);
              if ( (unsigned int)v33 >> 30 == ((v36 >> 5) & 3) && (v36 & 0x1F) != 0 )
              {
                v37 = 16 * ((v33 >> 6) & 0xFFFFFF);
                if ( (*(_DWORD *)(v37 + v35 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 224;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    224LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                *(_DWORD *)(*((_QWORD *)v11 + 35) + v37 + 8) &= ~0x2000u;
              }
            }
            *((_QWORD *)v11 + 32) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 31, 0);
            KeLeaveCriticalRegion();
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
          }
          else
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
            v39 = Destination.hSyncObject;
            DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v11 + 248));
            v40 = ((unsigned int)v39 >> 6) & 0xFFFFFF;
            if ( (unsigned int)v40 < *((_DWORD *)v11 + 74) )
            {
              v41 = *((_QWORD *)v11 + 35);
              v42 = *(_DWORD *)(v41 + 16 * v40 + 8);
              if ( (unsigned int)v39 >> 30 == ((v42 >> 5) & 3) && (v42 & 0x1F) != 0 )
              {
                v43 = 16 * ((v39 >> 6) & 0xFFFFFF);
                if ( (*(_DWORD *)(v43 + v41 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 224;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    224LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                *(_DWORD *)(*((_QWORD *)v11 + 35) + v43 + 8) &= ~0x2000u;
              }
            }
            *((_QWORD *)v11 + 32) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 31, 0);
            KeLeaveCriticalRegion();
          }
          if ( v12 < 0 )
          {
            v52[0] = (struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT)Destination.hSyncObject;
            DxgkDestroySynchronizationObjectImpl(v52, 0, v38);
          }
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
        DXGADAPTER_REFERENCE::Assign(v57, 0LL);
        goto LABEL_113;
      }
      goto LABEL_39;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
    v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v62, 0LL);
    if ( v17 < 0 )
    {
LABEL_39:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v62);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
      DXGADAPTER_REFERENCE::Assign(v57, 0LL);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v50);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
      if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v46);
      }
      return (unsigned int)v17;
    }
    v15 = v54;
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v54 + 2) + 16LL)) )
    {
      goto LABEL_37;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 500;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v62);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
    DXGADAPTER_REFERENCE::Assign(v57, 0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v50);
LABEL_45:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v46);
    }
    return (unsigned int)-1073741811;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v61, v51, 0LL);
  v52[0].hSyncObject = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v61, 0LL);
  if ( (v52[0].hSyncObject & 0x80000000) == 0 )
  {
    v12 = CreateSynchronizationObjectInternal(
            (__int64)v15,
            1,
            *((ADAPTER_RENDER **)v51 + 405),
            (__int64)&Destination,
            a2,
            0,
            &v58,
            0LL,
            0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
    goto LABEL_55;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v55);
  DXGADAPTER_REFERENCE::Assign(v57, 0LL);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v50);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v46);
  }
  return v52[0].hSyncObject;
}
