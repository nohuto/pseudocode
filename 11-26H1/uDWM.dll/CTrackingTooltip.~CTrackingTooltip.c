/*
 * XREFs of ??1CTrackingTooltip@@QEAA@XZ
 * Callers:
 *     ??_GCTrackingTooltip@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CTrackingTooltip::~CTrackingTooltip(CTrackingTooltip *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 1);
  if ( v1 )
  {
    DestroyWindow(v1);
  }
}
