/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1800018CC
 * Callers:
 *     HidpFdoPowerDownPoCompletion @ 0x18001B660 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x18001B7A0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x18001DA04 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x180026B60 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 */

void __fastcall HidpFdoCompleteSIrp(_QWORD *a1, int *a2)
{
  _IRP *v2; // rbx
  int v5; // edx
  int v6; // r8d

  v2 = (_IRP *)a1[63];
  if ( v2 && v2 != MmBadPointer )
  {
    a1[63] = MmBadPointer;
    PoStartNextPowerIrp(v2);
    if ( a2 )
      v2->IoStatus.Status = *a2;
    LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v5,
        v6,
        a1[84],
        4,
        9,
        42,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *a1,
        (char)v2,
        v2->IoStatus.Status);
    }
    IofCompleteRequest(v2, 0);
  }
}
