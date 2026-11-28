/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C000468C
 * Callers:
 *     HidpFdoPowerDownPoCompletion @ 0x1C0004660 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C00053D0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C00120E4 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x1C0013B60 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 */

void __fastcall HidpFdoCompleteSIrp(__int64 a1, int *a2)
{
  int *v2; // rsi
  PDEVICE_OBJECT v4; // rcx
  _IRP *v5; // rbx
  _IRP *v6; // rcx
  int v7; // edx

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      51,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_IRP **)(a1 + 432);
  if ( v5 )
  {
    LODWORD(a2) = (_DWORD)MmBadPointer;
    if ( v5 != MmBadPointer )
    {
      v6 = *(_IRP **)(a1 + 432);
      *(_QWORD *)(a1 + 432) = MmBadPointer;
      PoStartNextPowerIrp(v6);
      if ( v2 )
        v5->IoStatus.Status = *v2;
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 592),
        v7,
        9,
        52,
        (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
        (char)v5,
        v5->IoStatus.Status);
      IofCompleteRequest(v5, 0);
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( LOWORD(v4->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(v4->DeviceExtension, (_DWORD)a2, 9, 53, (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  }
}
