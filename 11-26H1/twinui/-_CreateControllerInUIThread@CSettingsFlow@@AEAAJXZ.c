/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800FE1E0
 * Callers:
 *     s_InitThread @ 0x1800B0230 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180033820 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800A5ECC (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1800A8EF4 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CAgileObjectContainer **this)
{
  CSettingsFlowController *v2; // rax
  struct IUnknown *v3; // rdi
  unsigned int v4; // ebx

  v2 = (CSettingsFlowController *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 && (v3 = (struct IUnknown *)CSettingsFlowController::CSettingsFlowController(v2)) != 0LL )
  {
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(this + 17);
    v4 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3, (volatile signed __int32 **)this + 17);
    ((void (__fastcall *)(struct IUnknown *))v3->Release)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
