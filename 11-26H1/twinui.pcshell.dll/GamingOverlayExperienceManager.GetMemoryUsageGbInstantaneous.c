/*
 * XREFs of ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@N$07@std@@QEBANW4memory_order@2@@Z
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetMemoryUsageGbInstantaneous(
        GamingOverlayExperienceManager *this,
        double *a2,
        double *a3)
{
  HANDLE *v5; // rcx
  double v7; // xmm0_8
  __int64 result; // rax

  v5 = (HANDLE *)((char *)this - 136);
  if ( !v5[111] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(v5);
  }
  *a2 = std::_Atomic_storage<double,8>::load((__int64)this + 1200);
  v7 = std::_Atomic_storage<double,8>::load((__int64)this + 1208);
  result = 0LL;
  *a3 = v7;
  return result;
}
