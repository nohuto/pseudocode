/*
 * XREFs of ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 * Callers:
 *     ?_PrepareDefaultMonitorConfiguration@DXGMONITOR@@AEAAXXZ
 *     ?_RetrieveMonitorOrientationFromAcpi@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 */

bool __fastcall DXGMONITOR::_ValidateMonitorOrientation(DXGMONITOR *this)
{
  int v1; // edx
  __int64 v2; // rcx

  if ( DXGMONITOR::_IsVirtualModeSupportDisabled(this) )
  {
    return v1 == 0;
  }
  return (v1 & 0xFFFFFFFD) == 0 || v1 == *(_DWORD *)(v2 + 304);
}
