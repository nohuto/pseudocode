/*
 * XREFs of ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEPROCESS@@@@YAPEAUDXGKVMB_COMMAND_CREATEPROCESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IncrementNumVmProcesses@DXGVIRTUALMACHINE@@QEAAJXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetVmProcessName@DXGPROCESSVM@@QEAAXPEAG@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqpppz_EtwWriteTransfer
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateProcess(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  unsigned int v3; // r12d
  __int64 v4; // r13
  char v5; // cl
  __int64 v6; // rax
  const wchar_t *v7; // r9
  __int64 v8; // r14
  unsigned int v9; // eax
  bool v10; // si
  bool v11; // r15
  int v12; // eax
  DXGFASTMUTEX *v13; // rbx
  DXGPROCESSVM *v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // r15
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rsi
  unsigned int v20; // edx
  char v21; // al
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // edx
  __int64 v26; // rbx
  __int64 v27; // rbx
  int v29; // [rsp+60h] [rbp-59h] BYREF
  DXGPROCESSVM *v30; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v31[24]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v32; // [rsp+88h] [rbp-31h] BYREF
  int v33; // [rsp+90h] [rbp-29h]
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-21h] BYREF

  v32 = (__int64)a1;
  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>((__int64)a1);
  v3 = 0;
  v4 = v2;
  if ( !v2 )
  {
    return 0;
  }
  v5 = *(_BYTE *)(v2 + 562);
  v30 = 0LL;
  if ( (v5 & 0x10) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7408;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process flag, bWslProcess is not supported",
      7408LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v32 = 58001484LL;
    v33 = 0;
    RtlLogUnexpectedCodepath((__int64)&v32);
    return 0;
  }
  if ( (v5 & 1) != 0 && (v5 & 2) != 0 || v5 & 1 | ((v5 & 2) != 0) && (v5 & 4) != 0 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 7417LL;
    v7 = L"Invalid process flags";
LABEL_9:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  v8 = *((_QWORD *)a1 + 12);
  v9 = *(_DWORD *)(*(_QWORD *)(v8 + 592) + 392LL);
  if ( v9 < 0x1F )
  {
    v11 = 0;
    v10 = 0;
    if ( v9 < 0x1B )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v10 = (v5 & 0x10) != 0;
  }
  v11 = (v5 & 8) != 0;
  if ( ((v5 & 8) != 0 || v10) && ((v5 & 2) != 0 || (v5 & 5) != 0) )
  {
    WdLogSingleEntry0(2LL);
    v6 = 7436LL;
    v7 = L"Invalid process Linux/WSL flags";
    goto LABEL_9;
  }
LABEL_18:
  if ( (int)DXGVIRTUALMACHINE::IncrementNumVmProcesses(*(DXGVIRTUALMACHINE **)(v8 + 592)) < 0 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 7444LL;
    v7 = L"To  many VM processes created";
    goto LABEL_9;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v8 + 56), &ApcState);
  v12 = DXGPROCESS::CreateDxgProcess(&v30, (struct DXGPROCESS *)v8, *(struct DXGPROCESS **)(v4 + 24), 0, 0LL);
  v29 = v12;
  if ( v12 < 0 )
  {
    v27 = v12;
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 7547;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create VM process: 0x%I64x",
      v27,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v13 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 376);
    DXGFASTMUTEX::Acquire(v13);
    DXGPROCESS::AcquireReference((DXGPROCESS *)v8);
    DXGFASTMUTEX::Release(v13);
    v14 = v30;
    if ( v11 )
    {
      *((_DWORD *)v30 + 102) |= 0x20u;
    }
    if ( v10 )
    {
      v15 = *((_QWORD *)v14 + 8);
      *((_DWORD *)v14 + 102) |= 0x10u;
      *(_BYTE *)(v15 + 136) = 1;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v31, (struct _KTHREAD **)v8);
    v16 = (_QWORD *)(v8 + 280);
    v17 = HMGRTABLE::AllocHandle((unsigned int *)(v8 + 280), (__int64)v14, 12, 0, 0);
    v3 = v17;
    if ( !v17 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7485;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate process handle: 0x%I64x",
        7485LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESS::DestroyDxgProcess(v14);
      KeUnstackDetachProcess(&ApcState);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
      return 0;
    }
    v18 = (v17 >> 6) & 0xFFFFFF;
    v19 = v18;
    if ( v18 < *(_DWORD *)(v8 + 296) )
    {
      v20 = *(_DWORD *)(*v16 + 16LL * v18 + 8);
      if ( v3 >> 30 == ((v20 >> 5) & 3) && (v20 & 0x2000) == 0 && (v20 & 0x1F) != 0 )
      {
        *(_DWORD *)(16LL * v18 + *v16 + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    *((_DWORD *)v14 + 159) = v3;
    DXGPROCESSVM::SetVmProcessName(v14, (unsigned __int16 *)(v4 + 40));
    *(_QWORD *)(*((_QWORD *)v14 + 8) + 88LL) = *(_QWORD *)(v4 + 32);
    v21 = *(_BYTE *)(v4 + 562);
    if ( (v21 & 2) != 0 )
    {
      *((_DWORD *)v14 + 102) |= 4u;
    }
    else if ( (v21 & 1) != 0 )
    {
      *((_DWORD *)v14 + 102) |= 1u;
    }
    else if ( (v21 & 4) != 0 )
    {
      *((_DWORD *)v14 + 102) |= 8u;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v22 = *((_QWORD *)v14 + 8);
      if ( v22 )
      {
        v23 = *(_QWORD *)(v22 + 80);
      }
      else
      {
        v23 = 0LL;
      }
      McTemplateK0ppqqpppz_EtwWriteTransfer(
        v23,
        &EventCreateDxgProcessVm,
        *((_QWORD *)v14 + 75),
        v14,
        v23,
        *((_DWORD *)v14 + 122),
        *((_DWORD *)v14 + 102),
        *(_QWORD *)(v22 + 88),
        *((_QWORD *)v14 + 75),
        *(_QWORD *)(*((_QWORD *)v14 + 74) + 592LL),
        v4 + 40);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v8 + 248));
    if ( (unsigned int)v19 < *(_DWORD *)(v8 + 296) )
    {
      v24 = *(_QWORD *)(v8 + 280);
      v25 = *(_DWORD *)(v24 + 16 * v19 + 8);
      if ( v3 >> 30 == ((v25 >> 5) & 3) && (v25 & 0x1F) != 0 )
      {
        v26 = 16LL * ((v3 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v26 + v24 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v8 + 280) + v26 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v8 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 248), 0);
    KeLeaveCriticalRegion();
  }
  KeUnstackDetachProcess(&ApcState);
  if ( v29 >= 0 )
  {
    v29 = v3;
    VmBusCompletePacket(*(struct VMBPACKETCOMPLETION__ **)(v32 + 128), &v29, 4u);
    return 1;
  }
  _InterlockedDecrement(*(volatile signed __int32 **)(v8 + 592));
  return 0;
}
