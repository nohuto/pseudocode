/*
 * XREFs of DxgkInvalidateQdcCacheOnlyDatabase
 * Callers:
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     DxgkHandleCcdDatabaseRequests
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 */

void DxgkInvalidateQdcCacheOnlyDatabase()
{
  struct DXGGLOBAL *Global; // rax
  __int64 v1; // rdx
  __int64 v2; // r8

  Global = DXGGLOBAL::GetGlobal();
  LOBYTE(v1) = 1;
  QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 185), v1, v2);
}
