/*
 * XREFs of ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 * Callers:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 *     ?VmBusDestroySyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroySynchronizationObject
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkDestroySynchronizationObjectImpl(
        const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *a1,
        int a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // zf
  unsigned int ULongFromUser; // r14d
  unsigned int v12; // r13d
  bool v13; // al
  unsigned int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  __int64 v24; // rdx
  unsigned int v25; // ecx
  int v26; // ecx
  struct DXGDEVICE *v27; // rax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  PERESOURCE *Global; // rax
  __int64 v31; // r9
  const char *v32; // rdx
  unsigned int v33; // edx
  __int64 v34; // r13
  unsigned int v35; // ecx
  DXGDEVICESYNCOBJECT *v36; // r13
  __int64 v37; // rcx
  unsigned int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned int v41; // [rsp+50h] [rbp-138h]
  struct DXGDEVICE *v42; // [rsp+58h] [rbp-130h]
  struct DXGDEVICE *v43; // [rsp+58h] [rbp-130h]
  int v44; // [rsp+60h] [rbp-128h] BYREF
  __int64 v45; // [rsp+68h] [rbp-120h]
  char v46; // [rsp+70h] [rbp-118h]
  unsigned int v47; // [rsp+78h] [rbp-110h]
  _BYTE v48[24]; // [rsp+80h] [rbp-108h] BYREF
  struct DXGDEVICE *v49; // [rsp+98h] [rbp-F0h] BYREF
  unsigned int v50; // [rsp+A0h] [rbp-E8h]
  _BYTE v51[24]; // [rsp+A8h] [rbp-E0h] BYREF
  _BYTE v52[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v44 = -1;
  v45 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2042;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2042);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 2042);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 723;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    v10 = v46 == 0;
LABEL_40:
    if ( !v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v44);
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    ULongFromUser = RtlReadULongFromUser(&a1->hSyncObject);
    v50 = ULongFromUser;
  }
  else
  {
    ULongFromUser = a1->hSyncObject;
  }
  v42 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v48, (struct _KTHREAD **)Current);
  v12 = (ULongFromUser >> 6) & 0xFFFFFF;
  v47 = v12;
  v41 = ULongFromUser >> 30;
  v13 = v12 < *((_DWORD *)Current + 74)
     && (v14 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v12 + 8), ULongFromUser >> 30 == ((v14 >> 5) & 3))
     && (v14 & 0x2000) == 0
     && (v14 & 0x1F) != 0;
  v15 = 2LL * v12;
  if ( v13 && (v17 = *((_QWORD *)Current + 35), (*(_BYTE *)(v17 + 16LL * v12 + 8) & 0x1F) == 0xB) )
  {
    v16 = *(_QWORD *)(v17 + 16LL * v12);
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
LABEL_30:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
    if ( v42 )
    {
      v49 = v42;
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51, v42);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v52, (__int64)v42, 2, v31, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v52, v32);
      DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
        (DXGHANDLETABLELOCKEXCLUSIVE *)v48,
        (struct _KTHREAD **)Current);
      v33 = *((_DWORD *)Current + 74);
      if ( v12 < v33
        && (v34 = *((_QWORD *)Current + 35), v35 = *(_DWORD *)(v34 + 8 * v15 + 8), v41 == ((v35 >> 5) & 3))
        && (v35 & 0x2000) == 0
        && (v35 & 0x1F) == 0xB )
      {
        v36 = *(DXGDEVICESYNCOBJECT **)(v34 + 8 * v15);
      }
      else
      {
        v36 = 0LL;
      }
      if ( v36 && *((struct DXGDEVICE **)v36 + 2) == v42 )
      {
        if ( v47 < v33 )
        {
          v37 = *((_QWORD *)Current + 35);
          v38 = *(_DWORD *)(v37 + 8 * v15 + 8);
          if ( v41 == ((v38 >> 5) & 3) && (v38 & 0x2000) == 0 && (v38 & 0x1F) != 0 )
          {
            *(_DWORD *)(v37 + 8 * v15 + 8) = v38 | 0x2000;
          }
        }
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
        DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v36);
      }
      else
      {
        WdLogSingleEntry1(3LL, ULongFromUser);
        WdLogGlobalForLineNumber = 840;
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v52);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v49);
      goto LABEL_67;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v48,
      (struct _KTHREAD **)Current);
    if ( v12 < *((_DWORD *)Current + 74) )
    {
      v24 = *((_QWORD *)Current + 35);
      v25 = *(_DWORD *)(v24 + 16LL * v12 + 8);
      if ( v41 == ((v25 >> 5) & 3) && (v25 & 0x2000) == 0 )
      {
        v26 = v25 & 0x1F;
        if ( v26 )
        {
          if ( v26 == 8 )
          {
            v27 = *(struct DXGDEVICE **)(v24 + 16LL * v12);
            goto LABEL_38;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v27 = 0LL;
LABEL_38:
    v43 = v27;
    if ( !v27 )
    {
      WdLogSingleEntry2(3LL, ULongFromUser, -1073741811LL);
      WdLogGlobalForLineNumber = 798;
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
      v10 = v46 == 0;
      goto LABEL_40;
    }
    if ( v12 < *((_DWORD *)Current + 74) )
    {
      v28 = *((_QWORD *)Current + 35);
      v29 = *(_DWORD *)(v28 + 16LL * v12 + 8);
      if ( v41 == ((v29 >> 5) & 3) && (v29 & 0x2000) == 0 && (v29 & 0x1F) != 0 )
      {
        *(_DWORD *)(v28 + 16LL * v12 + 8) = v29 | 0x2000;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, v43, ULongFromUser);
    goto LABEL_67;
  }
  if ( (*(_BYTE *)(v16 + 92) & 2) == 0 )
  {
    WdLogSingleEntry1(3LL, ULongFromUser);
    WdLogGlobalForLineNumber = 764;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v44);
    }
    return 3221225506LL;
  }
  v21 = *(_QWORD *)(v16 + 16);
  v42 = (struct DXGDEVICE *)v21;
  _m_prefetchw((const void *)(v21 + 64));
  v22 = *(_QWORD *)(v21 + 64);
  while ( v22 )
  {
    v23 = v22;
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 64), v22 + 1, v22);
    if ( v23 == v22 )
    {
      goto LABEL_30;
    }
  }
  WdLogSingleEntry1(3LL, ULongFromUser);
  WdLogGlobalForLineNumber = 779;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v48);
LABEL_67:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v44);
  }
  return 0LL;
}
