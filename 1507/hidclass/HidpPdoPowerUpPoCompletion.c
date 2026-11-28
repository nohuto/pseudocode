/*
 * XREFs of HidpPdoPowerUpPoCompletion @ 0x1C0012740
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0006248 (HidpFdoUpdatePdosInStableState.c)
 */

void __fastcall HidpPdoPowerUpPoCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
    HidpFdoUpdatePdosInStableState(a4, 1);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 560), (PVOID)0x50444954, 0x20u);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      16,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
}
