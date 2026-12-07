/*
 * XREFs of ?UpdateScene@CGlobalLightSet@@QEAAJXZ
 * Callers:
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalLightSet::UpdateScene(CGlobalLightSet *this)
{
  _QWORD *v1; // rcx

  if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>((_QWORD *)this + 12) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  }
  return 0LL;
}
