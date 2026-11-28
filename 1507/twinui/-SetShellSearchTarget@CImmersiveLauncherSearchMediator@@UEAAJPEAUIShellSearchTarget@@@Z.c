/*
 * XREFs of ?SetShellSearchTarget@CImmersiveLauncherSearchMediator@@UEAAJPEAUIShellSearchTarget@@@Z @ 0x18027CD90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::SetShellSearchTarget(
        CImmersiveLauncherSearchMediator *this,
        struct IShellSearchTarget *a2)
{
  __int64 v2; // rsi
  int v5; // ebx

  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellSearchTarget *))(*(_QWORD *)v2 + 24LL))(
           *((_QWORD *)this + 14),
           a2);
    if ( v5 >= 0 )
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 11, (__int64)a2);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
