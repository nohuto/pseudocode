/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 * Callers:
 *     s_InitThread
 * Callees:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z
 *     ??0CSettingsFlowController@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CAgileObjectContainer **this)
{
  CSettingsFlowController *v2; // rax
  struct IUnknown *v3; // rdi
  unsigned int v4; // ebx

  v2 = (CSettingsFlowController *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 && (v3 = (struct IUnknown *)CSettingsFlowController::CSettingsFlowController(v2)) != 0LL )
  {
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(this + 17);
    v4 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3, (volatile signed __int32 **)this + 17);
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->Release)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
