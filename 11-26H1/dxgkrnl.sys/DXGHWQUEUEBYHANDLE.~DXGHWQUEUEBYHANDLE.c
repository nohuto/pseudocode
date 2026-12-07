/*
 * XREFs of ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 *     ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 *     ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE(DXGHWQUEUEBYHANDLE *this)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rsi
  struct DXGDEVICE *v4; // rbx
  __int64 v5; // rax
  struct DXGADAPTER *v6; // rdx
  const char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r9
  const char *v12; // rdx
  _BYTE v13[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h]
  char v16; // [rsp+70h] [rbp-90h]
  PERESOURCE *v17; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v19[64]; // [rsp+C8h] [rbp-38h] BYREF
  struct DXGDEVICE *v20; // [rsp+108h] [rbp+8h]
  char v21; // [rsp+110h] [rbp+10h]

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this && !*((_BYTE *)this + 8) )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(v1 + 112));
    if ( v2 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 151;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 151LL, 0LL, 0LL, 0LL, 0LL);
    }
    else if ( !v2 )
    {
      v3 = *(_QWORD *)(v1 + 16);
      v4 = *(struct DXGDEVICE **)(v3 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v13, v4);
      v5 = *((_QWORD *)v4 + 2);
      v16 = 0;
      v15 = *(_QWORD *)(v5 + 16);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
      COREACCESS::COREACCESS((COREACCESS *)v18, *(struct DXGADAPTER *const *)(*((_QWORD *)v4 + 2) + 16LL));
      v6 = (struct DXGADAPTER *)*((_QWORD *)v4 + 237);
      if ( !v6 )
      {
        v6 = *(struct DXGADAPTER **)(*((_QWORD *)v4 + 2) + 16LL);
      }
      COREACCESS::COREACCESS((COREACCESS *)v19, v6);
      v8 = *((_QWORD *)v4 + 2);
      v9 = *((_QWORD *)v4 + 237);
      v20 = v4;
      if ( v9 == *(_QWORD *)(v8 + 16) || (v21 = 1, !v9) )
      {
        v21 = 0;
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v17, v7);
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 200LL) != 4 )
      {
        DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v3, (struct DXGHWQUEUE *)v1, &v17);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v19);
      COREACCESS::~COREACCESS((COREACCESS *)v18);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v13);
      if ( !_InterlockedDecrement64((volatile signed __int64 *)(v3 + 32)) )
      {
        v10 = *(_QWORD *)(v3 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v13,
          (struct DXGDEVICE *)v10);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v14,
          *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v17, v10, 2, v11, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v17, v12);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v10, (struct DXGCONTEXT ***)v3, &v17);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v17);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v14);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v13);
        if ( !_InterlockedDecrement64((volatile signed __int64 *)(v10 + 64)) )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v10 + 16), (struct DXGDEVICE *)v10);
        }
      }
    }
  }
}
