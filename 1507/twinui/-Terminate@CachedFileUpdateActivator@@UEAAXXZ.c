/*
 * XREFs of ?Terminate@CachedFileUpdateActivator@@UEAAXXZ @ 0x180443B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CachedFileUpdateActivator::Terminate(IUnknown **this)
{
  __int64 *v1; // rsi
  HWND v3; // rcx

  v1 = (__int64 *)(this + 6);
  IUnknown_SetSite(this[6], 0LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 32LL))(*v1);
  v3 = (HWND)this[7];
  if ( v3 )
  {
    DestroyWindow(v3);
    this[7] = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}
