/*
 * XREFs of ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@N$07@std@@QEBANW4memory_order@2@@Z
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeedInstantaneous(
        GamingOverlayExperienceManager *this,
        double *a2)
{
  HANDLE *v4; // rcx
  double v5; // xmm0_8
  __int64 result; // rax

  v4 = (HANDLE *)((char *)this - 136);
  if ( !v4[111] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(v4);
  }
  v5 = std::_Atomic_storage<double,8>::load((__int64)this + 1128);
  result = 0LL;
  *a2 = v5;
  return result;
}
