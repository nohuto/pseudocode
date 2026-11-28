/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MEAAJPEAUIProfferService@@@Z @ 0x180110910
 * Callers:
 *     ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x1801106F0 (-ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CBackstackManager::v_ShutdownServices(CBackstackManager *this, struct IProfferService *a2)
{
  __int64 *v2; // rbx
  IUnknown *v3; // rcx

  v2 = (__int64 *)((char *)this + 104);
  v3 = (IUnknown *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  }
  return 0LL;
}
