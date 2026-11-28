/*
 * XREFs of ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801EEC9C
 * Callers:
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801EB9D0 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801EBE80 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801EBF80 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801EC0B0 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x1801ECBDC (--1AutoPlayTile@@UEAA@XZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801EF12C (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x1801F11D0 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801F4140 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801F4230 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x1801F7540 (--1CAutoplayUIData@@EEAA@XZ.c)
 *     ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x1801F78F4 (-SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Release(CAutoPlayHandlerChooser *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 42);
  if ( !v1 && this )
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, __int64))(*(_QWORD *)this + 48LL))(this, 1LL);
  return v1;
}
