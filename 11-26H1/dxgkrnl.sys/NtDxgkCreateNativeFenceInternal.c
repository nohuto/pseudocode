/*
 * XREFs of NtDxgkCreateNativeFenceInternal
 * Callers:
 *     ?VmBusCreateNativeFence@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     NtDxgkCreateNativeFence
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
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
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?VmBusSendCreateNativeFence@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATENATIVEFENCE@@PEAUDXGKVMB_COMMAND_CREATENATIVEFENCE_RETURN@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC99194_58219321__private_IsEnabledNoReportingNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtDxgkCreateNativeFenceInternal(_OWORD *Source, __int64 a2, char a3)
{
  struct DXGPROCESS *Current; // r15
  unsigned int v6; // ebx
  struct DXGDEVICE *v8; // r13
  _DWORD *v9; // rbx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r12
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v14; // rax
  __int64 v15; // r12
  __int64 v16; // r8
  int HostProcess; // r12d
  int NativeFence; // eax
  struct DXGDEVICESYNCOBJECT *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rbx
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // edx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r9
  unsigned __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r9
  unsigned int v33; // r8d
  __int64 v34; // rbx
  __int64 v35; // r8
  unsigned __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r9
  unsigned int v39; // r8d
  __int64 v40; // rbx
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v42[2]; // [rsp+78h] [rbp-290h] BYREF
  struct DXGDEVICE *v43; // [rsp+80h] [rbp-288h] BYREF
  _BYTE v44[16]; // [rsp+88h] [rbp-280h] BYREF
  DXGADAPTER *v45[2]; // [rsp+98h] [rbp-270h] BYREF
  struct DXGDEVICESYNCOBJECT *v46; // [rsp+A8h] [rbp-260h] BYREF
  struct DXGADAPTERSYNCOBJECT *v47; // [rsp+B0h] [rbp-258h] BYREF
  _BYTE v48[8]; // [rsp+B8h] [rbp-250h] BYREF
  _DWORD *v49; // [rsp+C0h] [rbp-248h]
  struct DXGPROCESS *v50; // [rsp+C8h] [rbp-240h]
  _BYTE v51[16]; // [rsp+D0h] [rbp-238h] BYREF
  _OWORD v52[7]; // [rsp+E0h] [rbp-228h] BYREF
  _OWORD Destination[14]; // [rsp+150h] [rbp-1B8h] BYREF
  _BYTE v54[160]; // [rsp+230h] [rbp-D8h] BYREF

  v49 = (_DWORD *)a2;
  Current = DXGPROCESS::GetCurrent((__int64)Source, a2);
  v50 = Current;
  if ( !Current )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1929;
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
    return v6;
  }
  memset(Destination, 0, 0xD8uLL);
  if ( a3 )
  {
    RtlCopyFromUser(Destination, Source, 0xD8uLL);
  }
  else
  {
    Destination[0] = *Source;
    Destination[1] = Source[1];
    Destination[2] = Source[2];
    Destination[3] = Source[3];
    Destination[4] = Source[4];
    Destination[5] = Source[5];
    Destination[6] = Source[6];
    Destination[7] = Source[7];
    Destination[8] = Source[8];
    Destination[9] = Source[9];
    Destination[10] = Source[10];
    Destination[11] = Source[11];
    Destination[12] = Source[12];
    *(_QWORD *)&Destination[13] = *((_QWORD *)Source + 26);
  }
  if ( DWORD1(Destination[5]) > 1 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1957;
    return v6;
  }
  if ( DWORD2(Destination[11]) || ((DWORD2(Destination[5]) >> 11) & 0xFFFFF) != 0 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1965;
    return v6;
  }
  if ( ((DWORD2(Destination[5]) >> 1) & 1) != 0 )
  {
    if ( (BYTE8(Destination[5]) & 1) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&gDxgkrnlCounterAccumulated, 1u);
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1973;
      return -1073741811LL;
    }
  }
  else if ( (BYTE8(Destination[5]) & 1) == 0 )
  {
    goto LABEL_17;
  }
  if ( ((DWORD2(Destination[5]) >> 1) & 1) == 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1979;
    return -1073741811LL;
  }
LABEL_17:
  if ( (BYTE8(Destination[5]) & 0x10) != 0 && (BYTE8(Destination[5]) & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1985;
    return -1073741811LL;
  }
  if ( !RtlIsZeroMemory((char *)&Destination[11] + 12, 0x1CuLL)
    || !RtlIsZeroMemory((char *)&Destination[9] + 12, 0x18uLL)
    || !RtlIsZeroMemory((char *)&Destination[7] + 8, 0x20uLL) )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1994;
    return v6;
  }
  v43 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v48, Destination[0], Current, &v43);
  v8 = v43;
  if ( !v43 )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2004;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_42:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v48);
    return v6;
  }
  if ( (*((_BYTE *)v43 + 1917) & 1) != 0 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) <= 0x2Cu )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2012;
    v6 = -1073741637;
    goto LABEL_42;
  }
  *(_QWORD *)&v42[0].hSyncObject = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v45[0] = 0LL;
  v9 = *(_DWORD **)(*((_QWORD *)v8 + 2) + 16LL);
  if ( DWORD2(Destination[9]) >= v9[74] )
  {
    WdLogSingleEntry1(2LL, DWORD2(Destination[9]));
    WdLogGlobalForLineNumber = 2026;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid physical adapter index. Index=%u",
      DWORD2(Destination[9]),
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_30:
    DXGADAPTER_REFERENCE::Assign(v45, 0LL);
    v6 = -1073741811;
    goto LABEL_42;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44, v8, 1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v54, (__int64)v8, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v54, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v8, v11);
    WdLogGlobalForLineNumber = 2036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire COREDEVICEACCESS for DXGDEVICE:0x%I64x, returning 0x%I64x",
      (__int64)v8,
      v12,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
    DXGADAPTER_REFERENCE::Assign(v45, 0LL);
    v6 = v12;
    goto LABEL_42;
  }
  if ( !DXGADAPTER::IsDxgmms2((DXGADAPTER *)v9) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2042;
LABEL_35:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
    goto LABEL_30;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) && (v9[644] & 0x800) == 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2050;
    goto LABEL_35;
  }
  DXGADAPTER_REFERENCE::Assign(v45, (struct DXGADAPTER *)v9);
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v51);
  v14 = DXGGLOBAL::GetGlobal();
  LODWORD(v15) = DXGGLOBAL::CreateSyncObject(
                   (__int64)v14,
                   *((struct ADAPTER_RENDER **)v8 + 2),
                   (struct VIDMM_DEVICE **)v8,
                   Destination[5],
                   0LL,
                   1,
                   1,
                   0LL,
                   v42,
                   &v46,
                   (unsigned int *)Destination + 1,
                   &v47,
                   (__int64)&Destination[4] + 8,
                   (unsigned __int8 *)Destination + 8);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51);
  if ( (*((_BYTE *)v8 + 1917) & 1) != 0 )
  {
    HostProcess = DXGPROCESS::GetHostProcess(Current);
    if ( !HostProcess )
    {
      v6 = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 2086;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get host adapter process, returning 0x%I64x",
        -1073741823LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
      DXGADAPTER_REFERENCE::Assign(v45, 0LL);
      goto LABEL_42;
    }
    memset(v52, 0, sizeof(v52));
    NativeFence = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateNativeFence(
                    (DXG_GUEST_VIRTUALGPU_VMBUS *)(v9 + 1194),
                    HostProcess,
                    *((_DWORD *)v8 + 118),
                    (const struct _D3DKMT_CREATENATIVEFENCE *)Destination,
                    (struct DXGKVMB_COMMAND_CREATENATIVEFENCE_RETURN *)v52);
    v15 = NativeFence;
    if ( NativeFence >= 0 )
    {
      v19 = v46;
      *((_DWORD *)v46 + 11) = DWORD1(v52[0]);
      v20 = *(_QWORD *)&v52[1];
      *((_QWORD *)v19 + 6) = *(_QWORD *)&v52[1];
      v21 = *((_QWORD *)&v52[1] + 1);
      *((_QWORD *)v19 + 13) = *((_QWORD *)&v52[1] + 1);
      *((_QWORD *)&Destination[6] + 1) = v20;
      *(_QWORD *)&Destination[7] = v21;
      *(_OWORD *)((char *)Destination + 8) = v52[3];
      *(_OWORD *)((char *)&Destination[1] + 8) = v52[4];
      *(_OWORD *)((char *)&Destination[2] + 8) = v52[5];
      *(_OWORD *)((char *)&Destination[3] + 8) = v52[6];
      v22 = (_QWORD *)((char *)v19 + 56);
      v23 = MapGuestFenceCpuVaToHost(
              *(unsigned __int64 *)&v52[2],
              (void **)v19 + 7,
              (unsigned __int64 *)v19 + 10,
              (unsigned int *)v19 + 22);
      v15 = v23;
      if ( v23 >= 0 )
      {
        *(_QWORD *)&Destination[6] = *v22;
      }
      else
      {
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 2119;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"MapCpuVaForParavirtualization failed, returning 0x%I64x",
          v15,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v24 = *(_QWORD *)&v42[0].hSyncObject;
      if ( (*(_DWORD *)(*(_QWORD *)&v42[0].hSyncObject + 424LL) & 1) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)&v42[0].hSyncObject + 84LL) = DWORD2(v52[0]);
        *(_DWORD *)(v24 + 428) &= ~8u;
      }
      goto LABEL_51;
    }
    WdLogSingleEntry1(2LL, NativeFence);
    WdLogGlobalForLineNumber = 2099;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCreateSyncObject failed, returning 0x%I64x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v24 = *(_QWORD *)&v42[0].hSyncObject;
LABEL_51:
  if ( (int)v15 >= 0 )
  {
    *v49 = *(_DWORD *)(v24 + 296);
    if ( a3 )
    {
      RtlWriteULongToUser((_DWORD *)Source + 1, SDWORD1(Destination[0]));
      RtlCopyToUser((char *)Source + 72, (char *)&Destination[4] + 8, 0x70uLL);
      RtlCopyToUser((char *)Source + 8, (char *)Destination + 8, 0x40uLL);
      v25 = DWORD1(Destination[0]);
    }
    else
    {
      v25 = DWORD1(Destination[0]);
      *((_DWORD *)Source + 1) = DWORD1(Destination[0]);
      *(_OWORD *)((char *)Source + 72) = *(_OWORD *)((char *)&Destination[4] + 8);
      *(_OWORD *)((char *)Source + 88) = *(_OWORD *)((char *)&Destination[5] + 8);
      *(_OWORD *)((char *)Source + 104) = *(_OWORD *)((char *)&Destination[6] + 8);
      *(_OWORD *)((char *)Source + 120) = *(_OWORD *)((char *)&Destination[7] + 8);
      *(_OWORD *)((char *)Source + 136) = *(_OWORD *)((char *)&Destination[8] + 8);
      *(_OWORD *)((char *)Source + 152) = *(_OWORD *)((char *)&Destination[9] + 8);
      *(_OWORD *)((char *)Source + 168) = *(_OWORD *)((char *)&Destination[10] + 8);
      *(_OWORD *)((char *)Source + 8) = *(_OWORD *)((char *)Destination + 8);
      *(_OWORD *)((char *)Source + 24) = *(_OWORD *)((char *)&Destination[1] + 8);
      *(_OWORD *)((char *)Source + 40) = *(_OWORD *)((char *)&Destination[2] + 8);
      *(_OWORD *)((char *)Source + 56) = *(_OWORD *)((char *)&Destination[3] + 8);
    }
    if ( bTracingEnabled )
    {
      if ( v47 ? *((_QWORD *)v47 + 4) : 0LL )
      {
        v28 = v47 ? *((_QWORD *)v47 + 4) : 0LL;
        v27 = *(_QWORD *)(v28 + 16);
      }
      else
      {
        v27 = 0LL;
      }
      v29 = v47 ? *((_QWORD *)v47 + 4) : 0LL;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(v27, &EventOpenSyncObject, v16, v29, v25, v8, v27);
      }
    }
  }
  if ( (unsigned int)Feature_MSRC99194_58219321__private_IsEnabledNoReportingNoInline() )
  {
    v30 = DWORD1(Destination[0]);
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v31 = ((unsigned int)v30 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v31 < *((_DWORD *)Current + 74) )
    {
      v32 = *((_QWORD *)Current + 35);
      v33 = *(_DWORD *)(v32 + 16 * v31 + 8);
      if ( (unsigned int)v30 >> 30 == ((v33 >> 5) & 3) && (v33 & 0x1F) != 0 )
      {
        v34 = 16 * ((v30 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v34 + v32 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)Current + 35) + v34 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v54);
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
  }
  else
  {
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v54);
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
    v36 = DWORD1(Destination[0]);
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v37 = ((unsigned int)v36 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v37 < *((_DWORD *)Current + 74) )
    {
      v38 = *((_QWORD *)Current + 35);
      v39 = *(_DWORD *)(v38 + 16 * v37 + 8);
      if ( (unsigned int)v36 >> 30 == ((v39 >> 5) & 3) && (v39 & 0x1F) != 0 )
      {
        v40 = 16 * ((v36 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v40 + v38 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)Current + 35) + v40 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
  }
  if ( (int)v15 < 0 )
  {
    v42[0] = *(struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *)((char *)Destination + 4);
    DxgkDestroySynchronizationObjectImpl(v42, 0, v35);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
  DXGADAPTER_REFERENCE::Assign(v45, 0LL);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v48);
  return (unsigned int)v15;
}
