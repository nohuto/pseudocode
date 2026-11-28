/*
 * XREFs of ?UnsubscribeFromServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18016B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::UnsubscribeFromServices(CBackstackManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 30) )
  {
    v4 = a2->__vftable;
    v7 = 0LL;
    QueryService = v4->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v7) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 30));
    *((_DWORD *)this + 30) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  return 0LL;
}
