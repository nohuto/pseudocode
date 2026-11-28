/*
 * XREFs of ?SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z @ 0x1804967A0
 * Callers:
 *     ?SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z @ 0x18015EE20 (-SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperation::SetTempAppVisuals(CAppLayoutOperation *this, struct ITemporaryAppVisualArray *a2)
{
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=((__int64 *)this + 6, (__int64)a2);
}
