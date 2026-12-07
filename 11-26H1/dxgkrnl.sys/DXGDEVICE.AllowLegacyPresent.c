/*
 * XREFs of ?AllowLegacyPresent@DXGDEVICE@@QEBAEI@Z
 * Callers:
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ?ProcessHasVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGPROCESS@@W4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@W4DXGDEVICECLIENT_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGDEVICE::AllowLegacyPresent(DXGDEVICE *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 237);
  if ( !v1 )
  {
    return 0;
  }
  if ( !*(_QWORD *)(v1 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9864;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDisplayAdapter(VidPnSourceId)->IsDisplayAdapter()",
      9864LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return !*((_DWORD *)this + 116)
      && ADAPTER_DISPLAY::ProcessHasVidPnSourceOwner(
           *(_QWORD *)(*((_QWORD *)this + 237) + 3232LL),
           *((_QWORD *)this + 5)) != 0;
}
