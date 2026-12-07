/*
 * XREFs of ?GetNumericManufacturerIds@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDIDV1_FillProductIdManufacturerName@@YAJPEBEPEAG1@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetNumericManufacturerIds(
        DxgMonitor::EdidMonitorDescriptor *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v3; // rax
  const unsigned __int8 *v4; // rcx
  bool v5; // cf
  __int64 v6; // rax

  v3 = *((_QWORD *)this + 3);
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 16LL) < 0x80uLL;
  v6 = *(_QWORD *)v3 + 24LL;
  if ( !v5 )
  {
    v4 = (const unsigned __int8 *)v6;
  }
  return EDIDV1_FillProductIdManufacturerName(v4, a2, a3);
}
