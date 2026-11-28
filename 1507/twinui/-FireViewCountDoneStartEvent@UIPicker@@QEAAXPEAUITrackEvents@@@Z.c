/*
 * XREFs of ?FireViewCountDoneStartEvent@UIPicker@@QEAAXPEAUITrackEvents@@@Z @ 0x18043A25C
 * Callers:
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall UIPicker::FireViewCountDoneStartEvent(UIPicker *this, struct ITrackEvents *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 416);
  if ( !*((_QWORD *)this + 52) )
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 52, (__int64)a2);
  if ( *v2 )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, __int64))(*(_QWORD *)*v2 + 24LL))(*v2, L"ViewCountDone", 1LL);
}
