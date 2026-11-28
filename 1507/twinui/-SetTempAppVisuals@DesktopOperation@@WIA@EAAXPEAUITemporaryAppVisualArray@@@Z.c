/*
 * XREFs of ?SetTempAppVisuals@DesktopOperation@@WIA@EAAXPEAUITemporaryAppVisualArray@@@Z @ 0x18015EE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopOperation::SetTempAppVisuals(__int64 a1, struct ITemporaryAppVisualArray *a2)
{
  CAppLayoutOperation::SetTempAppVisuals((CAppLayoutOperation *)(a1 - 128), a2);
}
