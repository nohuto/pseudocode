/*
 * XREFs of ?ReportState@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?ReportState@ADAPTER_RENDER@@QEAAXXZ
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReportDeviceAllocations@DXGDEVICE@@QEAAXXZ
 *     ?ReportDeviceResources@DXGDEVICE@@QEAAXXZ
 *     ?ReportDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?ReportState@DXGCONTEXT@@QEAAXXZ
 *     ?VidMmReportContextAllocList@VIDMM_EXPORT@@QEAAXPEAVDXGDEVICE@@PEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::ReportState(DXGDEVICE *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r10
  _QWORD *ProcessID; // r11
  DXGCONTEXT *i; // rbx
  unsigned int v7; // [rsp+48h] [rbp-30h]

  if ( bTracingEnabled )
  {
    ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v7 = *((_DWORD *)this + 117);
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        v7,
        &EventReportDevice,
        *((unsigned __int8 *)this + 1913),
        ProcessID,
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        *((_DWORD *)this + 116),
        this,
        *((unsigned __int8 *)this + 1913),
        *((unsigned __int8 *)this + 1914),
        v7,
        v4,
        *((_DWORD *)this + 118),
        *((_QWORD *)this + 14));
    }
  }
  for ( i = (DXGCONTEXT *)*((_QWORD *)this + 62); i != (DXGDEVICE *)((char *)this + 496) && i; i = *(DXGCONTEXT **)i )
  {
    DXGCONTEXT::ReportState(i, a2, a3);
  }
  if ( *((_QWORD *)this + 99) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 56LL))();
  }
  if ( *((_QWORD *)this + 100) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 144LL))();
  }
  DXGDEVICE::ReportDeviceAllocations((struct _KTHREAD **)this);
  DXGDEVICE::ReportDeviceResources((struct _KTHREAD **)this);
  DXGDEVICE::ReportDeviceSyncObjects((ADAPTER_RENDER **)this);
  if ( (*((_BYTE *)this + 1917) & 1) == 0 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGDEVICE *)((char *)this + 808));
    VIDMM_EXPORT::VidMmReportContextAllocList(
      *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
      this,
      (struct _LIST_ENTRY *)((char *)this + 840));
    *((_QWORD *)this + 102) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 101, 0);
    KeLeaveCriticalRegion();
  }
}
