/*
 * XREFs of ?MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180385000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAllUpViewHost::MonitorAdded(CAllUpViewHost *this, struct IImmersiveMonitor *a2)
{
  return CAllUpViewHost::_CreateFrameForMonitor((CAllUpViewHost *)((char *)this - 8), a2);
}
