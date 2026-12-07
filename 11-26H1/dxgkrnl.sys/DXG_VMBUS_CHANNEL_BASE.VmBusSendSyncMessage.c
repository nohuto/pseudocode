/*
 * XREFs of ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 * Callers:
 *     ?VmBusSendAcquireKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_KHPEAT_LARGE_INTEGER@@PEA_K4@Z
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     ?VmBusSendCreateProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@PEBU_UNICODE_STRING@@@Z
 *     ?VmBusSendDestroyKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     ?VmBusSendDestroyNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     ?VmBusSendDestroyProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     ?VmBusSendIsFeatureEnabled@DXG_GUEST_GLOBAL_VMBUS@@QEAAJW4_DXGK_FEATURE_ID@@PEAUDXGK_FEATURE_DESC@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     ?VmBusSendNotifyProcessFreeze@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     ?VmBusSendNotifyProcessThaw@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     ?VmBusSendOpenKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I@Z
 *     ?VmBusSendOpenSyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@IU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?VmBusSendOpmRequest@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IIPEAXK1PEAK@Z
 *     ?VmBusSendQueryEtwSession@DXG_GUEST_GLOBAL_VMBUS@@QEAA?AU_GUID@@XZ
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     ?VmBusSendUpdateMonitorMapping@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@I_NI@Z
 *     ?VmBusSendVsyncControl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IPEAX_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CheckDebugBreak@DXGGLOBAL@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
        struct _KTHREAD **this,
        unsigned __int8 *a2,
        struct DXGKVMB_COMMAND_BASE *a3,
        unsigned int a4,
        char *a5,
        unsigned int *a6)
{
  char *v6; // r14
  char v7; // r13
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rdi
  unsigned int v17; // eax
  signed __int64 v18; // rcx
  bool v19; // zf
  const EVENT_DESCRIPTOR *v20; // rdx
  DXGGLOBAL *Global; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  const EVENT_DESCRIPTOR *v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-89h]
  __int64 v30; // [rsp+28h] [rbp-89h]
  __int64 v31; // [rsp+30h] [rbp-81h]
  unsigned int v32; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v33; // [rsp+54h] [rbp-5Dh]
  int v34; // [rsp+58h] [rbp-59h] BYREF
  __int64 v35; // [rsp+60h] [rbp-51h]
  char v36; // [rsp+68h] [rbp-49h]
  unsigned __int8 *v37; // [rsp+70h] [rbp-41h]
  void *v38; // [rsp+78h] [rbp-39h]
  _BYTE v39[24]; // [rsp+80h] [rbp-31h] BYREF
  char v40; // [rsp+98h] [rbp-19h] BYREF

  v6 = a5;
  v7 = 0;
  v33 = a4;
  v37 = a2;
  v38 = a5;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2136;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 2136);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2136);
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v39, this + 2);
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15652;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"CommandSize >= sizeof(DXGKVMB_COMMAND_VGPU_TO_HOST)",
      15652LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a6 )
  {
    v12 = *a6;
  }
  else
  {
    v12 = 0;
  }
  v32 = v12;
  if ( !this[1] )
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v34);
      }
    }
    return 3221226166LL;
  }
  LODWORD(v16) = -1073741823;
  if ( v33 - 24 <= 0x1FFE7 && v12 < 0x20000 )
  {
    if ( (v12 & 7) != 0 )
    {
      v17 = (v12 + 7) & 0xFFFFFFF8;
      v32 = v17;
      if ( v17 < v12 )
      {
        LODWORD(v16) = -1073741811;
        goto LABEL_45;
      }
      v6 = (char *)operator new[](v17, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( !v6 )
      {
        LODWORD(v16) = -1073741801;
        goto LABEL_45;
      }
      v7 = 1;
    }
    else if ( !v12 )
    {
      v6 = &v40;
      v32 = 8;
    }
    v18 = _InterlockedIncrement64(&qword_14016ADF8);
    v19 = bTracingEnabled == 0;
    *(_QWORD *)a3 = v18;
    if ( !v19 )
    {
      if ( *((_BYTE *)a3 + 12) == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
        {
          goto LABEL_32;
        }
        v20 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalBegin;
      }
      else
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
        {
          goto LABEL_32;
        }
        v20 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandBegin;
      }
      LODWORD(v29) = *((_DWORD *)a3 + 4);
      McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v20, v11, this[1], v18, v29);
    }
LABEL_32:
    v16 = (int)((__int64 (__fastcall *)(struct _KTHREAD *, unsigned __int8 *, _QWORD, _QWORD, int, char *, unsigned int *, _QWORD))qword_14016A5C0)(
                 this[1],
                 v37,
                 v33,
                 0LL,
                 1,
                 v6,
                 &v32,
                 0LL);
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::CheckDebugBreak(Global);
    if ( !bTracingEnabled )
    {
      goto LABEL_39;
    }
    if ( *((_BYTE *)a3 + 12) == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_39;
      }
      v24 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalEnd;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_39;
      }
      v24 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandEnd;
    }
    LODWORD(v31) = v16;
    LODWORD(v30) = *((_DWORD *)a3 + 4);
    McTemplateK0pxqt_EtwWriteTransfer(v22, v24, v23, this[1], *(_QWORD *)a3, v30, v31);
LABEL_39:
    if ( (int)v16 >= 0 )
    {
      if ( v7 )
      {
        v25 = v32;
        if ( v12 < v32 )
        {
          v25 = v12;
        }
        memmove(v38, v6, v25);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 15749;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmbChannelSendSynchronousRequest failed: 0x%I64x",
        v16,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
LABEL_45:
  if ( a6 )
  {
    v26 = 0;
    if ( (int)v16 >= 0 )
    {
      v26 = v32;
    }
    *a6 = v26;
  }
  if ( v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v34);
  }
  return (unsigned int)v16;
}
