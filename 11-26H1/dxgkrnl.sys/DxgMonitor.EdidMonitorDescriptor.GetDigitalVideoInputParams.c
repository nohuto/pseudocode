/*
 * XREFs of ?GetDigitalVideoInputParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorDigitalVideoInputParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDIDV1_ObtainMonitorDigitalVideoInputParams@@YAJPEBEPEAU_WmiMonitorDigitalVideoInputParams@@@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetDigitalVideoInputParams(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct _WmiMonitorDigitalVideoInputParams *a2)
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
  return EDIDV1_ObtainMonitorDigitalVideoInputParams(v3, a2);
}
