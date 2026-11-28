/*
 * XREFs of ?_Shutdown@CViewFramework@@AEAAXXZ @ 0x18027C4EC
 * Callers:
 *     ?SetSite@CViewFramework@@UEAAJPEAUIUnknown@@@Z @ 0x18027B340 (-SetSite@CViewFramework@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShutdownExplorerBrowser@CViewFramework@@AEAAXXZ @ 0x18027C534 (-_ShutdownExplorerBrowser@CViewFramework@@AEAAXXZ.c)
 *     ?_ShutdownSearchComponents@CViewFramework@@AEAAXXZ @ 0x18027C5BC (-_ShutdownSearchComponents@CViewFramework@@AEAAXXZ.c)
 */

void __fastcall CViewFramework::_Shutdown(CViewFramework *this)
{
  *((_BYTE *)this + 209) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  CViewFramework::_ShutdownSearchComponents(this);
  CViewFramework::_ShutdownExplorerBrowser(this);
  CViewFramework::_ShutdownViews(this);
}
