/*
 * XREFs of DxgkSetQueuedLimit
 * Callers:
 *     ?VmBusSetQueuedLimit@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetQueuedPresentLimit@DXGDEVICE@@QEAAJI@Z
 *     ?VmBusSendSetQueuedLimit@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_SETQUEUEDLIMIT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkSetQueuedLimit(struct _D3DKMT_SETQUEUEDLIMIT *Destination, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  struct _D3DKMT_SETQUEUEDLIMIT *p_Destinationa; // rsi
  struct DXGDEVICE *v9; // rdi
  struct DXGDEVICE *v10; // r15
  __int64 v11; // r9
  int v12; // r12d
  unsigned int Type; // eax
  int v14; // eax
  int v15; // edi
  ADAPTER_RENDER **v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // [rsp+50h] [rbp-138h]
  int v23; // [rsp+58h] [rbp-130h] BYREF
  __int64 v24; // [rsp+60h] [rbp-128h]
  char v25; // [rsp+68h] [rbp-120h]
  struct DXGDEVICE *v26; // [rsp+70h] [rbp-118h] BYREF
  int v27; // [rsp+78h] [rbp-110h]
  struct DXGDEVICE *v28; // [rsp+80h] [rbp-108h] BYREF
  struct DXGPROCESS *v29; // [rsp+88h] [rbp-100h]
  __int128 Destinationa; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v31[160]; // [rsp+A0h] [rbp-E8h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2035);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2035);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v22 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v29 = Current;
  if ( !Current )
  {
    v15 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5383;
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
LABEL_24:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
      }
    }
    return (unsigned int)v15;
  }
  Destinationa = 0LL;
  p_Destinationa = (struct _D3DKMT_SETQUEUEDLIMIT *)&Destinationa;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(&Destinationa, Destination, 0x10uLL);
  }
  else
  {
    p_Destinationa = Destination;
  }
  v26 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v28, p_Destinationa->hDevice, Current, &v26);
  v9 = v26;
  if ( !v26 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, p_Destinationa->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 5417;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      p_Destinationa->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_21:
    v16 = (ADAPTER_RENDER **)v28;
    if ( v28 && _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v16[2], (struct DXGDEVICE *)v16);
    }
    goto LABEL_24;
  }
  v27 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26);
  v10 = v26;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, (__int64)v9, 2, v11, 0);
  v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
  if ( v12 >= 0 )
  {
    if ( (*((_BYTE *)v9 + 1917) & 1) != 0 )
    {
      v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetQueuedLimit(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) + 4776LL),
              v29,
              v9,
              p_Destinationa);
    }
    else
    {
      Type = p_Destinationa->Type;
      if ( Type == 1 )
      {
        v14 = DXGDEVICE::SetQueuedPresentLimit(v9, p_Destinationa->QueuedPresentLimit);
      }
      else
      {
        if ( Type != 2 )
        {
          v15 = -1073741811;
LABEL_15:
          if ( v15 >= 0 && v22 == 1 )
          {
            RtlCopyToUser(Destination, p_Destinationa, 0x10uLL);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
          if ( v10 && v27 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v10 + 17));
            KeLeaveCriticalRegion();
          }
          goto LABEL_21;
        }
        v14 = (*(__int64 (__fastcall **)(_QWORD, union _D3DKMT_SETQUEUEDLIMIT::$A93923BD602231B9E75A21ABFFB5534A *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 736LL) + 8LL) + 192LL))(
                *((_QWORD *)v9 + 100),
                &p_Destinationa->8);
      }
    }
    v15 = v14;
    goto LABEL_15;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v26);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v28);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
  }
  return (unsigned int)v12;
}
