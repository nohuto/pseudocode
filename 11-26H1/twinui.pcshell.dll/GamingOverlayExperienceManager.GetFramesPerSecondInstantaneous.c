/*
 * XREFs of ?GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UEAAJKPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@W4PreloadPreference@KeyboardHosting@@$03@std@@QEBA?AW4PreloadPreference@KeyboardHosting@@W4memory_order@2@@Z
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetFramesPerSecondInstantaneous(
        GamingOverlayExperienceManager *this,
        int a2,
        int *a3)
{
  HANDLE *v5; // rcx
  bool v6; // zf

  v5 = (HANDLE *)((char *)this - 136);
  if ( a2 != *((_DWORD *)v5 + 264) || !*((_BYTE *)this + 924) )
  {
    v6 = *((_QWORD *)this + 94) == 0LL;
    *((_DWORD *)this + 230) = a2;
    if ( v6 )
    {
      GamingOverlayExperienceManager::StartPerfDataCollectionThread(v5);
    }
  }
  *a3 = std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)this + 232);
  return 0LL;
}
