/*
 * XREFs of SmmAssignDomain
 * Callers:
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall SmmAssignDomain(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  KIRQL v7; // al

  v6 = operator new(16, (struct DXGK_LOG *)(a1 + 256), 2u, 0);
  if ( v6 )
  {
    *(_DWORD *)v6 = a3;
    *(_QWORD *)(v6 + 8) = a2;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 80), 0);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  *(_QWORD *)(a1 + 112) = a2;
  *(_DWORD *)(a1 + 104) = a3;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v7);
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 80), 0);
}
