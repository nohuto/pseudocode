/*
 * XREFs of ?CompletePStateTransitionCB@DXGADAPTER@@QEAAXII@Z
 * Callers:
 *     DxgkCompletePStateTransitionCB
 * Callees:
 *     ?RecordPStateChange@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXI@Z
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::CompletePStateTransitionCB(DXGADAPTER *this, unsigned int a2, unsigned __int32 a3)
{
  __int64 v4; // r8
  LARGE_INTEGER *v5; // rdi

  if ( *((_QWORD *)this + 418) )
  {
    v4 = (unsigned __int16)a2 + (unsigned int)*((unsigned __int16 *)this + HIWORD(a2) + 1676);
    v5 = *(LARGE_INTEGER **)(520 * v4 + *((_QWORD *)this + 417) + 512);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        McTemplateK0pqtq_EtwWriteTransfer((__int64)this, &Dxgk_PowerPStateCompleted, v4, this, v4, v5[24].LowPart, a3);
      }
    }
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordPStateChange(v5 + 17, a3);
  }
}
