/*
 * XREFs of ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1802DD430
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1802DD840 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Close(CSearchSuggestionsProvider *this)
{
  IUnknown **v1; // rbx

  v1 = (IUnknown **)((char *)this + 24);
  if ( *((_DWORD *)this + 8) )
  {
    ((void (__fastcall *)(IUnknown *))(*v1)->__vftable[4].QueryInterface)(*v1);
    *((_DWORD *)this + 8) = 0;
  }
  if ( *v1 )
  {
    IUnknown_SetSite(*v1, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  return 0LL;
}
