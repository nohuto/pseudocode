/*
 * XREFs of ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromGpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *v8; // rdi
  char v9; // r13
  __int64 v10; // r8
  UINT v11; // esi
  unsigned int v12; // eax
  D3DKMT_HANDLE v13; // r12d
  unsigned int v14; // esi
  unsigned int v15; // edx
  unsigned int v16; // r8d
  int EntryType; // esi
  unsigned __int64 *v18; // r9
  int v19; // eax
  int v21; // eax
  const wchar_t *v22; // r9
  __int64 CurrentProcess; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-99h]
  __int64 v28; // [rsp+20h] [rbp-99h]
  _DWORD v29[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v30; // [rsp+58h] [rbp-61h]
  __int64 v31; // [rsp+60h] [rbp-59h]
  _BYTE v32[16]; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v33[24]; // [rsp+78h] [rbp-41h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU Source; // [rsp+90h] [rbp-29h] BYREF
  int v35; // [rsp+120h] [rbp+67h] BYREF
  struct DXGCONTEXT *v36; // [rsp+128h] [rbp+6Fh] BYREF
  struct DXGHWQUEUE *v37; // [rsp+130h] [rbp+77h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v33,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v35 = 0;
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( !v4 )
    {
      v9 = 0;
      goto LABEL_21;
    }
    v36 = 0LL;
    v37 = 0LL;
    Current = DXGPROCESS::GetCurrent(v3, v2);
    v8 = Current;
    v9 = 1;
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess(v7, v6);
      WdLogSingleEntry1(2LL, CurrentProcess);
      WdLogGlobalForLineNumber = 4396;
      v26 = PsGetCurrentProcess(v25, v24);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"unexpected process: 0x%I64x", v26, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_29;
    }
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29, *(_DWORD *)(v4 + 24), Current, &v36, 0, 0);
    if ( !v36 )
    {
      DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v32, *(_DWORD *)(v4 + 24), v8, &v37, 0, 1);
      if ( !v37 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 24));
        v28 = *(unsigned int *)(v4 + 24);
        WdLogGlobalForLineNumber = 4408;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid SubmitWait handle: 0x%I64x",
          v28,
          0LL,
          0LL,
          0LL,
          0LL);
        v35 = -1073741811;
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v32);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
        goto LABEL_19;
      }
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v32);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
    v11 = *(_DWORD *)(v4 + 28);
    if ( v11 - 1 > 0xFFFE )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 28));
      v27 = *(unsigned int *)(v4 + 28);
      WdLogGlobalForLineNumber = 4417;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid object count 0x%I64x", v27, 0LL, 0LL, 0LL, 0LL);
      v35 = -1073741811;
      goto LABEL_19;
    }
    v12 = 12 * v11 + 40;
    if ( *((_DWORD *)a1 + 36) < v12 )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 4426;
      goto LABEL_29;
    }
    v13 = *(_DWORD *)(v4 + 24);
    if ( v36 )
    {
      memset(&Source, 0, sizeof(Source));
      Source.hContext = v13;
      Source.ObjectCount = v11;
      Source.ObjectHandleArray = (const D3DKMT_HANDLE *)(v4 + 8 * v11 + 40);
      if ( *(_BYTE *)(v4 + 32) )
      {
        Source.FenceValue = *(_QWORD *)(v4 + 40);
      }
      else
      {
        Source.FenceValue = 0LL;
      }
      v14 = *(_DWORD *)(v4 + 8 * v11 + 40);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v8 + 31);
      v15 = (v14 >> 6) & 0xFFFFFF;
      if ( v15 < *((_DWORD *)v8 + 74)
        && (v16 = *(_DWORD *)(*((_QWORD *)v8 + 35) + 16LL * v15 + 8), v14 >> 30 == ((v16 >> 5) & 3))
        && (v16 & 0x2000) == 0
        && (v16 & 0x1F) != 0 )
      {
        EntryType = HMGRTABLE::GetEntryType((__int64)v8 + 280, v15);
      }
      else
      {
        EntryType = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)v8 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)v8 + 31, 0);
      KeLeaveCriticalRegion();
      if ( EntryType != 8 && *(_BYTE *)(v4 + 32) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4441;
LABEL_29:
        v35 = -1073741811;
        goto LABEL_30;
      }
      v18 = 0LL;
      if ( !*(_BYTE *)(v4 + 32) )
      {
        v18 = (unsigned __int64 *)(v4 + 40);
      }
      v19 = DxgkWaitForSynchronizationObjectFromGpuInternal(&Source, 0, 0LL, v18, 0);
      v35 = v19;
      if ( v19 >= 0 )
      {
LABEL_19:
        if ( v35 >= 0 )
        {
LABEL_20:
          VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v35, 4u);
LABEL_21:
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
          return v9;
        }
LABEL_30:
        HandleAsyncCommandError((__int64 *)a1, v35, 0, 3);
        goto LABEL_20;
      }
      WdLogSingleEntry1(2LL, v19);
      v22 = L"DxgkWaitForSynchronizationObjectFromGpuInternal failed: 0x%I64x";
      WdLogGlobalForLineNumber = 4449;
    }
    else
    {
      v29[0] = *(_DWORD *)(v4 + 24);
      v31 = v4 + 40;
      v29[1] = v11;
      v30 = v4 + 8 * v11 + 40;
      v21 = DxgkSubmitWaitForSyncObjectsToHwQueueInternal((__int64)v29, 0, v10);
      v35 = v21;
      if ( v21 >= 0 )
      {
        goto LABEL_19;
      }
      WdLogSingleEntry1(2LL, v21);
      v22 = L"DxgkSubmitWaitForSyncObjectsToHwQueue failed: 0x%I64x";
      WdLogGlobalForLineNumber = 4463;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v35, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_19;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4386;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4386LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
  return 0;
}
