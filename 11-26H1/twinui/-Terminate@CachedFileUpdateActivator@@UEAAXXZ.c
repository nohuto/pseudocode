/*
 * XREFs of ?Terminate@CachedFileUpdateActivator@@UEAAXXZ @ 0x1802C45C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CachedFileUpdateActivator::Terminate(IUnknown **this)
{
  __int64 *v1; // rbx
  HWND v3; // rcx

  v1 = (__int64 *)(this + 8);
  IUnknown_SetSite(this[8], 0LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 32LL))(*v1);
  v3 = (HWND)this[9];
  if ( v3 )
  {
    DestroyWindow(v3);
    this[9] = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}
