/*
 * XREFs of ?Release@CSlideshow@@QEAAKXZ @ 0x180151A04
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801517BC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180586820 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x1801519A0 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSlideshow::Release(CSlideshow *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CSlideshow::`scalar deleting destructor'(this);
  return v1;
}
