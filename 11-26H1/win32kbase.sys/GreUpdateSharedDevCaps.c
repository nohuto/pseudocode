/*
 * XREFs of GreUpdateSharedDevCaps
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()
 *     InitVideo
 * Callees:
 *     ?vGetDeviceCaps@@YAXAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     EngBugCheckEx
 */

void __fastcall GreUpdateSharedDevCaps(ULONG_PTR P4)
{
  __int64 SessionState; // rax
  ULONG_PTR v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = P4;
  if ( !P4 )
  {
    EngBugCheckEx(0x164u, 0x4CuLL, 0LL, 0LL, 0LL);
  }
  SessionState = W32GetSessionState(P4);
  vGetDeviceCaps((struct PDEVOBJ *)&v2, *(struct _DEVCAPS **)(*(_QWORD *)(SessionState + 88) + 1848LL));
}
