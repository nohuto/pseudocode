/*
 * XREFs of ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAX_K0@Z
 * Callers:
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchSetMonitorPowerState
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateK0pp_EtwWriteTransfer
 */

void __fastcall VIDSCH_VSYNC_SMOOTHER::ResetSmoother(VIDSCH_VSYNC_SMOOTHER *this, __int64 a2, __int64 a3)
{
  double v5; // xmm0_8

  if ( (byte_14008C2C4 & 0x20) != 0 )
  {
    McTemplateK0pp_EtwWriteTransfer((__int64)this, &EventResetSmoother, a3, a2, a3);
  }
  if ( a3 < 0 )
  {
    v5 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
  }
  else
  {
    v5 = (double)(int)a3;
  }
  *((double *)this + 4) = v5;
  LinearFitT<256>::Reset((__int64)this);
}
