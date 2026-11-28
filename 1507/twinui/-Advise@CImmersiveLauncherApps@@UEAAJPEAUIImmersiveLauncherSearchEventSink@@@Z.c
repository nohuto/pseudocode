/*
 * XREFs of ?Advise@CImmersiveLauncherApps@@UEAAJPEAUIImmersiveLauncherSearchEventSink@@@Z @ 0x18028D530
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::Advise(
        CImmersiveLauncherApps *this,
        struct IImmersiveLauncherSearchEventSink *a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)((char *)this + 504);
  v3 = 0;
  if ( *v2 )
    return (unsigned int)-2147220991;
  else
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=(v2, (__int64)a2);
  return v3;
}
