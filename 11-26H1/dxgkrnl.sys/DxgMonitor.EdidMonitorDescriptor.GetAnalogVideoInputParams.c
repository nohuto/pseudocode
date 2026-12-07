/*
 * XREFs of ?GetAnalogVideoInputParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorAnalogVideoInputParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDIDV1_ObtainMonitorAnalogVideoInputParams@@YAJPEBEPEAU_WmiMonitorAnalogVideoInputParams@@@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetAnalogVideoInputParams(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct _WmiMonitorAnalogVideoInputParams *a2)
{
  __int64 v2; // rax
  unsigned __int8 *v3; // rcx
  bool v4; // cf
  __int64 v5; // rax

  v2 = *((_QWORD *)this + 3);
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 16LL) < 0x80uLL;
  v5 = *(_QWORD *)v2 + 24LL;
  if ( !v4 )
  {
    v3 = (unsigned __int8 *)v5;
  }
  return EDIDV1_ObtainMonitorAnalogVideoInputParams(v3, a2);
}
