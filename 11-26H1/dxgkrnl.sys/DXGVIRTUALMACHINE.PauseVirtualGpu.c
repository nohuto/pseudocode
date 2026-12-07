/*
 * XREFs of ?PauseVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?VirtualGpuDriverEscape@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?PauseChannel@DXG_VMBUS_CHANNEL_BASE@@QEAAX_N@Z
 */

void __fastcall DXGVIRTUALMACHINE::PauseVirtualGpu(struct _KTHREAD **this)
{
  struct _KTHREAD **i; // rax
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v3, this + 12);
  for ( i = (struct _KTHREAD **)this[5]; i != this + 5; i = (struct _KTHREAD **)*i )
  {
    if ( *((_BYTE *)i + 16) && !*((_BYTE *)i + 110) )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
      return;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
  DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXG_VMBUS_CHANNEL_BASE *)(this + 20), 0);
}
