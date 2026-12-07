/*
 * XREFs of ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 * Callers:
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 *     ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 *     DxgkOpenSyncObjectFromNtHandle2
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@H@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC99192_58219319__private_IsEnabledNoReportingNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOpenSyncObjectFromNtHandle2Impl(
        struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *Destination,
        char a2,
        __int64 a3,
        char a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v10; // rbx
  __int64 v11; // r9
  int hSyncObject; // ebx
  unsigned int v13; // ebx
  PVOID **v14; // r15
  struct DXGGLOBAL *Global; // rax
  int v16; // eax
  int v17; // eax
  unsigned __int64 *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  PVOID v22; // r15
  unsigned __int64 *v23; // rcx
  NTSTATUS v24; // eax
  unsigned __int32 v25; // r15d
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DXGGLOBAL *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r9
  unsigned int v37; // ebx
  unsigned int v38; // edx
  unsigned int v40; // r8d
  __int64 v41; // rbx
  unsigned __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // r8
  unsigned int v45; // edx
  __int64 v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // r8
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v49; // [rsp+50h] [rbp-208h]
  char v50; // [rsp+80h] [rbp-1D8h]
  int v52; // [rsp+88h] [rbp-1D0h] BYREF
  __int64 v53; // [rsp+90h] [rbp-1C8h]
  char v54; // [rsp+98h] [rbp-1C0h]
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v55[2]; // [rsp+A0h] [rbp-1B8h] BYREF
  _BYTE v56[8]; // [rsp+A8h] [rbp-1B0h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+B0h] [rbp-1A8h] BYREF
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-1A0h] BYREF
  char v59; // [rsp+C0h] [rbp-198h]
  _BYTE v60[16]; // [rsp+C8h] [rbp-190h] BYREF
  PVOID Object; // [rsp+D8h] [rbp-180h] BYREF
  PVOID v62; // [rsp+E0h] [rbp-178h]
  PVOID v63; // [rsp+E8h] [rbp-170h]
  HANDLE Handle[13]; // [rsp+F0h] [rbp-168h] BYREF
  _DWORD *v65; // [rsp+158h] [rbp-100h]
  _BYTE v66[16]; // [rsp+160h] [rbp-F8h] BYREF
  _BYTE v67[160]; // [rsp+170h] [rbp-E8h] BYREF

  v50 = a3;
  Handle[12] = Destination;
  v52 = -1;
  v53 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2086;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2086);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 2086);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1894;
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
LABEL_31:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v52);
      }
    }
    return 3221225485LL;
  }
  memset(Handle, 0, 0x58uLL);
  if ( a2 )
  {
    RtlCopyFromUser(Handle, Destination, 0x58uLL);
  }
  else
  {
    *(_OWORD *)Handle = *(_OWORD *)&Destination->hNtHandle;
    *(_OWORD *)&Handle[2] = *(_OWORD *)&Destination->hSyncObject;
    *(_OWORD *)&Handle[4] = *(_OWORD *)&Destination->Reserved[1];
    *(_OWORD *)&Handle[6] = *(_OWORD *)&Destination->Reserved[3];
    *(_OWORD *)&Handle[8] = *(_OWORD *)&Destination->Reserved[5];
    Handle[10] = (HANDLE)Destination->Reserved[7];
  }
  LODWORD(Handle[2]) = 0;
  if ( (HIDWORD(Handle[1]) & 0x7FFFF800) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1930;
    goto LABEL_31;
  }
  if ( (BYTE4(Handle[1]) & 0x10) != 0 || (BYTE4(Handle[1]) & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1937;
  }
  *(_QWORD *)&v55[0].hSyncObject = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)v56,
    (unsigned int)Handle[1],
    Current,
    (struct DXGDEVICE **)v55);
  v10 = *(_QWORD *)&v55[0].hSyncObject;
  if ( !*(_QWORD *)&v55[0].hSyncObject )
  {
    WdLogSingleEntry2(2LL, LODWORD(Handle[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 1946;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Handle[1]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_30:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v56);
    goto LABEL_31;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v60,
    *(struct DXGDEVICE **)&v55[0].hSyncObject,
    v50 == 0);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v67, v10, 0, v11, 0);
  if ( !a4 )
  {
    hSyncObject = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v67, 0LL);
    if ( hSyncObject < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
LABEL_89:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v56);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v52);
      }
      return (unsigned int)hSyncObject;
    }
  }
  v13 = HIDWORD(Handle[1]);
  v65 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    v14 = (PVOID **)*((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    if ( !*((_DWORD *)v14 + 4) )
    {
      goto LABEL_27;
    }
    v16 = *((_DWORD *)*v14 + 2);
    if ( (v16 & 0x60) != 0 )
    {
      goto LABEL_27;
    }
    if ( (v16 & 0x2000) != 0 )
    {
      goto LABEL_27;
    }
    v17 = (_DWORD)(*v14)[1] & 0x1F;
    if ( !v17 )
    {
      goto LABEL_27;
    }
    if ( v17 != 8 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_27:
      WdLogSingleEntry1(3LL, 0LL);
      WdLogGlobalForLineNumber = 1983;
      if ( v59 )
      {
        v18 = PushLock;
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(v18, 0);
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
      goto LABEL_30;
    }
    v22 = **v14;
    v63 = v22;
    if ( !v22 )
    {
      goto LABEL_27;
    }
    v62 = v22;
    if ( v59 )
    {
      v23 = PushLock;
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(v23, 0);
      KeLeaveCriticalRegion();
    }
LABEL_49:
    PushLock = 0LL;
    v30 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v66, v30, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v66);
    v49.0 = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)v13;
    v31 = *(_QWORD *)&v55[0].hSyncObject;
    v55[0].hSyncObject = DXGSYNCOBJECT::Open(
                           *(DXGSYNCOBJECT **)v22,
                           *(struct ADAPTER_RENDER **)(*(_QWORD *)&v55[0].hSyncObject + 16LL),
                           *(struct DXGDEVICE **)&v55[0].hSyncObject,
                           0LL,
                           (unsigned int *)&Handle[2],
                           &Handle[3],
                           (unsigned __int64 *)&Handle[4],
                           (unsigned int)Handle[5],
                           (struct DXGADAPTERSYNCOBJECT **)&PushLock,
                           1,
                           v49,
                           0LL,
                           0LL,
                           0,
                           *(_DWORD *)(*(_QWORD *)v22 + 420LL) == 7,
                           0);
    if ( (v55[0].hSyncObject & 0x80000000) == 0 )
    {
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v66);
      if ( bTracingEnabled )
      {
        if ( PushLock ? PushLock[4] : 0LL )
        {
          v35 = PushLock ? PushLock[4] : 0LL;
          v34 = *(_QWORD *)(v35 + 16);
        }
        else
        {
          v34 = 0LL;
        }
        v36 = PushLock ? PushLock[4] : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0pppp_EtwWriteTransfer(v34, &EventOpenSyncObject, v32, v36, LODWORD(Handle[2]), v31, v34);
        }
      }
      if ( (unsigned int)Feature_MSRC99192_58219319__private_IsEnabledNoReportingNoInline() )
      {
        v37 = (unsigned int)Handle[2];
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v38 = (v37 >> 6) & 0xFFFFFF;
        if ( v38 < *((_DWORD *)Current + 74) )
        {
          v40 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v38 + 8);
          if ( v37 >> 30 == ((v40 >> 5) & 3) && (v40 & 0x1F) != 0 )
          {
            v41 = 16LL * v38;
            if ( (*(_DWORD *)(v41 + *((_QWORD *)Current + 35) + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(v41 + *((_QWORD *)Current + 35) + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
      if ( a2 )
      {
        RtlCopyToUser(Destination, Handle, 0x58uLL);
      }
      else
      {
        *(_OWORD *)&Destination->hNtHandle = *(_OWORD *)Handle;
        *(_OWORD *)&Destination->hSyncObject = *(_OWORD *)&Handle[2];
        *(_OWORD *)&Destination->Reserved[1] = *(_OWORD *)&Handle[4];
        *(_OWORD *)&Destination->Reserved[3] = *(_OWORD *)&Handle[6];
        *(_OWORD *)&Destination->Reserved[5] = *(_OWORD *)&Handle[8];
        Destination->Reserved[7] = (UINT64)Handle[10];
      }
      if ( !(unsigned int)Feature_MSRC99192_58219319__private_IsEnabledNoReportingNoInline() )
      {
        v42 = LODWORD(Handle[2]);
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v43 = ((unsigned int)v42 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v43 < *((_DWORD *)Current + 74) )
        {
          v44 = *((_QWORD *)Current + 35);
          v45 = *(_DWORD *)(v44 + 16 * v43 + 8);
          if ( (unsigned int)v42 >> 30 == ((v45 >> 5) & 3) && (v45 & 0x1F) != 0 )
          {
            v46 = 16 * ((v42 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v46 + v44 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)Current + 35) + v46 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
        v22 = v63;
      }
    }
    else
    {
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v66);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
    }
    hSyncObject = v55[0].hSyncObject;
    if ( (*v65 & 0x10) == 0 )
    {
      ObfDereferenceObject(v22);
    }
    goto LABEL_89;
  }
  HandleInformation = 0LL;
  Object = 0LL;
  v24 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSyncObjectType, 1, &Object, &HandleInformation);
  v25 = v24;
  if ( v24 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
    WdLogGlobalForLineNumber = 2012;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v56);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v52);
    }
    return 3221225508LL;
  }
  else
  {
    if ( v24 >= 0 )
    {
      v22 = Object;
      v63 = Object;
      v62 = Object;
      v13 = v13 & 0xFFFFFFCF | ((HandleInformation.GrantedAccess & 2) == 0 ? 0x10 : 0) | (32
                                                                                        * !(HandleInformation.GrantedAccess & 1));
      goto LABEL_49;
    }
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v24);
    WdLogGlobalForLineNumber = 2019;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v56);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v52);
    }
    return v25;
  }
}
