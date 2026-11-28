/*
 * XREFs of ?_ShutdownExplorerBrowser@CViewFramework@@AEAAXXZ @ 0x18027C534
 * Callers:
 *     ?_Shutdown@CViewFramework@@AEAAXXZ @ 0x18027C4EC (-_Shutdown@CViewFramework@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CViewFramework::_ShutdownExplorerBrowser(CViewFramework *this)
{
  __int64 *v1; // rsi
  IUnknown *v3; // rcx
  __int64 v4; // rdi

  v1 = (__int64 *)((char *)this + 96);
  v3 = (IUnknown *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 80LL))(*v1, *((unsigned int *)this + 20));
    v4 = *v1;
    *((_DWORD *)this + 20) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
