/*
 * XREFs of ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDedicatedGpuMemoryGbInstantaneous(
        GamingOverlayExperienceManager *this,
        double *a2,
        double *a3)
{
  HANDLE *v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  double v10; // xmm0_8
  __int64 v11; // rax
  double v12; // xmm0_8
  __int64 result; // rax

  v5 = (HANDLE *)((char *)this - 136);
  if ( !v5[111] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(v5);
  }
  v7 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 1040, 5LL, (__int64)a3);
  if ( v7 < 0 )
  {
    v10 = (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1)) + (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1));
  }
  else
  {
    v10 = (double)(int)v7;
  }
  *a2 = v10 / 1048576000.0;
  v11 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 1048, v8, v9);
  if ( v11 < 0 )
  {
    v12 = (double)(int)(v11 & 1 | ((unsigned __int64)v11 >> 1)) + (double)(int)(v11 & 1 | ((unsigned __int64)v11 >> 1));
  }
  else
  {
    v12 = (double)(int)v11;
  }
  result = 0LL;
  *a3 = v12 / 1048576000.0;
  return result;
}
