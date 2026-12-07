/*
 * XREFs of ??$Make@VCStartExperienceManager@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartExperienceManager@@@12@$$QEA_N@Z
 * Callers:
 *     ?GetExperienceManager@StartExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CStartExperienceManager@@QEAA@_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCStartExperienceManager@@@WRL@Microsoft@@QEAAXPEAVCStartExperienceManager@@@Z
 */

// Hidden C++ exception states: #wind=3
volatile signed __int64 **__fastcall Microsoft::WRL::Details::Make<CStartExperienceManager,bool>(
        volatile signed __int64 **a1)
{
  CStartExperienceManager *v2; // rax
  CStartExperienceManager *v3; // rax

  *a1 = 0LL;
  v2 = (CStartExperienceManager *)operator new(880LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CStartExperienceManager::CStartExperienceManager(v2);
    Microsoft::WRL::ComPtr<CStartExperienceManager>::Attach(a1, (volatile signed __int64 *)v3);
  }
  return a1;
}
