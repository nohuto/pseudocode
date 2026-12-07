/*
 * XREFs of ?PowerRuntimeDevicePowerRequiredCallback@DXGADAPTER@@QEAAXE@Z
 * Callers:
 *     ?DxgkPowerRuntimeDevicePowerRequiredCallback@@YAXPEAX@Z
 * Callees:
 *     ?CSAccountingInProgress@DXGGLOBAL@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiIsNeedWakeUpAdapter
 *     DpiRequestDevicePowerState
 */

void __fastcall DXGADAPTER::PowerRuntimeDevicePowerRequiredCallback(DXGADAPTER *this, char a2)
{
  int v3; // edi
  DXGGLOBAL *Global; // rax
  _IO_WORKITEM *WorkItem; // rax

  if ( *((_BYTE *)this + 204) )
  {
    if ( a2 )
    {
      PoFxReportDevicePoweredOn(*((POHANDLE *)this + 418));
    }
  }
  else
  {
    if ( a2 )
    {
      Global = DXGGLOBAL::GetGlobal();
      v3 = 1;
      if ( DXGGLOBAL::CSAccountingInProgress(Global) && DpiIsNeedWakeUpAdapter(*((_QWORD *)this + 27)) )
      {
        WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)this + 27));
        if ( WorkItem )
        {
          IoQueueWorkItemEx(WorkItem, DXGGLOBAL::ReportGpuWakeupWorkItemCallback, DelayedWorkQueue, 0LL);
        }
      }
    }
    else
    {
      v3 = 4;
    }
    DpiRequestDevicePowerState(*((_QWORD *)this + 27), v3, 2);
  }
}
