/*
 * XREFs of ?AcquireExclusive@DXGAUTOEXPUSHLOCK@@QEAAXXZ
 * Callers:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     DxgkDdiGetVirtualGpuInfo
 * Callees:
 *     <none>
 */

void __fastcall DXGAUTOEXPUSHLOCK::AcquireExclusive(PULONG_PTR *this)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(this[1], 0);
  *((_DWORD *)this + 4) = 2;
}
