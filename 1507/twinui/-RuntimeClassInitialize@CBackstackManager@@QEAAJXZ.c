/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x1800E3178
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EFF7C (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1380 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 result; // rax

  v1 = punkSite + 15;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[15]);
  result = CSwitcherNotificationService_CreateInstance(v3, (void **)&v1->__vftable);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v1->__vftable, punkSite);
    if ( (dword_180730290 & 1) == 0 )
    {
      dword_180730290 |= 1u;
      xmmword_18072FBC0 = *(_OWORD *)&SID_ImmersiveBackstackManager.Revision;
      qword_18072FBD0 = 0LL;
      qword_18072FBD8 = 0LL;
      xmmword_18072FBE0 = *(_OWORD *)&SID_AppSwitcherNotificationService.Revision;
      qword_18072FBF0 = (__int64)v1->__vftable;
      qword_18072FBF8 = 0LL;
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[2],
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18072FBC0,
             2LL);
  }
  return result;
}
