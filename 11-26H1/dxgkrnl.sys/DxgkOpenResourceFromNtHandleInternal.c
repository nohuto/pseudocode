/*
 * XREFs of DxgkOpenResourceFromNtHandleInternal
 * Callers:
 *     ?VmBusOpenResource@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkOpenResourceFromNtHandle
 * Callees:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_Dxgk_OpenResourceHandleLeak__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkOpenResourceFromNtHandleInternal(_OWORD *Source, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 v9; // r12
  struct DXGGLOBAL *Global; // rax
  unsigned int v11; // edx
  unsigned int v13; // r8d
  unsigned __int64 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  PULONG_PTR v18; // r15
  unsigned __int64 *v19; // rcx
  NTSTATUS v20; // eax
  unsigned __int32 v21; // r14d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // r14d
  DXGKEYEDMUTEX *v27; // rcx
  int v28; // r12d
  struct DXGGLOBAL *v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned int v32; // edx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // r8
  unsigned int v37; // edx
  __int64 v38; // rsi
  __int64 v39; // rdx
  PERESOURCE *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // [rsp+80h] [rbp-108h] BYREF
  int v44; // [rsp+88h] [rbp-100h] BYREF
  __int64 v45; // [rsp+90h] [rbp-F8h]
  char v46; // [rsp+98h] [rbp-F0h]
  BOOL v47; // [rsp+A0h] [rbp-E8h]
  PULONG_PTR PushLock; // [rsp+A8h] [rbp-E0h] BYREF
  char v49; // [rsp+B0h] [rbp-D8h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+B8h] [rbp-D0h] BYREF
  PULONG_PTR v51; // [rsp+C0h] [rbp-C8h]
  _DWORD *v52; // [rsp+C8h] [rbp-C0h]
  _BYTE v53[16]; // [rsp+D0h] [rbp-B8h] BYREF
  HANDLE Handle[21]; // [rsp+E0h] [rbp-A8h] BYREF
  char v55; // [rsp+1A0h] [rbp+18h]
  unsigned int v56; // [rsp+1A8h] [rbp+20h] BYREF

  v44 = -1;
  v45 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2076);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 2076);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v55 = CurrentThreadPreviousMode;
  HandleInformation = 0LL;
  memset(Handle, 0, 0x68uLL);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 12064;
LABEL_21:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v44);
      }
    }
    return 3221225485LL;
  }
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Handle, Source, 0x68uLL);
  }
  else
  {
    *(_OWORD *)Handle = *Source;
    *(_OWORD *)&Handle[2] = Source[1];
    *(_OWORD *)&Handle[4] = Source[2];
    *(_OWORD *)&Handle[6] = Source[3];
    *(_OWORD *)&Handle[8] = Source[4];
    *(_OWORD *)&Handle[10] = Source[5];
    Handle[12] = *((HANDLE *)Source + 12);
  }
  v47 = 0;
  v52 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    v9 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v11 = ((unsigned int)a2 >> 6) & 0xFFFFFF;
    if ( !(v11 < *(_DWORD *)(v9 + 16)
        && (v13 = *(_DWORD *)(*(_QWORD *)v9 + 16LL * v11 + 8), (unsigned int)a2 >> 30 == ((v13 >> 5) & 3))
        && (v13 & 0x2000) == 0
        && (v13 & 0x1F) != 0) )
    {
      goto LABEL_19;
    }
    if ( (*(_BYTE *)(*(_QWORD *)v9 + 16LL * v11 + 8) & 0x1F) != 4 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_19;
    }
    v18 = *(PULONG_PTR *)(*(_QWORD *)v9 + 16LL * v11);
    if ( !v18 )
    {
LABEL_19:
      WdLogSingleEntry1(3LL, a2);
      WdLogGlobalForLineNumber = 12103;
      if ( v49 )
      {
        v14 = PushLock;
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(v14, 0);
        KeLeaveCriticalRegion();
      }
      goto LABEL_21;
    }
    v51 = *(PULONG_PTR *)(*(_QWORD *)v9 + 16LL * v11);
    if ( v49 )
    {
      v19 = PushLock;
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(v19, 0);
      KeLeaveCriticalRegion();
    }
LABEL_39:
    v56 = 0;
    v26 = 0;
    v43 = 0;
    v27 = (DXGKEYEDMUTEX *)v18[3];
    if ( v27 )
    {
      v28 = DXGKEYEDMUTEX::Open(v27, &v56, Handle[11], (unsigned int)Handle[12], 1);
      if ( v28 < 0 )
      {
        goto LABEL_63;
      }
    }
    if ( v18[4] )
    {
      v29 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53, v29, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v53);
      v28 = DXGSYNCOBJECT::Open(
              (DXGSYNCOBJECT *)v18[4],
              0LL,
              0LL,
              0LL,
              &v43,
              0LL,
              0LL,
              0,
              0LL,
              0,
              DXGDEVICE::DestroyFlagsDefault,
              0LL,
              0LL,
              0,
              0,
              0);
      if ( v28 < 0 )
      {
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53);
        v26 = v43;
LABEL_63:
        if ( v28 < 0 )
        {
          if ( v56 )
          {
            if ( (unsigned int)Feature_Servicing_Dxgk_OpenResourceHandleLeak__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !DXGKEYEDMUTEX::DestroyHandle(v56, v39) )
              {
                WdLogSingleEntry1(3LL, v56);
                WdLogGlobalForLineNumber = 12236;
              }
            }
            else
            {
              DXGKEYEDMUTEX::DestroyLocal(v56, v39);
            }
          }
          if ( v26 )
          {
            v40 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
            DXGGLOBAL::DestroySyncObject(v40, (struct DXGSYNCOBJECT *)v18[4], v26);
          }
        }
        if ( (*v52 & 0x10) == 0 )
        {
          ObfDereferenceObject(v18);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
        if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v44);
        }
        return (unsigned int)v28;
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53);
      v26 = v43;
    }
    if ( v55 == 1 )
    {
      RtlWriteULongToUser((_DWORD *)Source + 21, v56);
      RtlWriteULongToUser((_DWORD *)Source + 25, v26);
    }
    else
    {
      *((_DWORD *)Source + 21) = v56;
      *((_DWORD *)Source + 25) = v26;
    }
    v28 = OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
            (unsigned int *)Source,
            0LL,
            (_EX_RUNDOWN_REF *)v18,
            v47);
    if ( v28 >= 0 )
    {
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v30 = (v26 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v30 < *((_DWORD *)Current + 74) )
      {
        v31 = *((_QWORD *)Current + 35);
        v32 = *(_DWORD *)(v31 + 16 * v30 + 8);
        if ( v26 >> 30 == ((v32 >> 5) & 3) && (v32 & 0x1F) != 0 )
        {
          v33 = 16 * (((unsigned __int64)v26 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v33 + v31 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + v33 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      v34 = v56;
      if ( v56 )
      {
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v35 = ((unsigned int)v34 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v35 < *((_DWORD *)Current + 74) )
        {
          v36 = *((_QWORD *)Current + 35);
          v37 = *(_DWORD *)(v36 + 16 * v35 + 8);
          if ( (unsigned int)v34 >> 30 == ((v37 >> 5) & 3) && (v37 & 0x1F) != 0 )
          {
            v38 = 16 * ((v34 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v38 + v36 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)Current + 35) + v38 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
      }
    }
    goto LABEL_63;
  }
  PushLock = 0LL;
  v20 = ObReferenceObjectByHandle(
          Handle[1],
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          CurrentThreadPreviousMode == 1,
          (PVOID *)&PushLock,
          &HandleInformation);
  v21 = v20;
  if ( v20 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[1], -1073741788LL);
    WdLogGlobalForLineNumber = 12133;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v44);
    }
    return 3221225508LL;
  }
  else
  {
    if ( v20 >= 0 )
    {
      v18 = PushLock;
      v51 = PushLock;
      v47 = (HandleInformation.GrantedAccess & 1) == 0;
      goto LABEL_39;
    }
    WdLogSingleEntry2(3LL, (__int64)Handle[1], v20);
    WdLogGlobalForLineNumber = 12140;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v44);
    }
    return v21;
  }
}
