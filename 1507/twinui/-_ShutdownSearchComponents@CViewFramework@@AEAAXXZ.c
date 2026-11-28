/*
 * XREFs of ?_ShutdownSearchComponents@CViewFramework@@AEAAXXZ @ 0x18027C5BC
 * Callers:
 *     ?_InitSearchComponents@CViewFramework@@AEAAJXZ @ 0x18027BC4C (-_InitSearchComponents@CViewFramework@@AEAAJXZ.c)
 *     ?_Shutdown@CViewFramework@@AEAAXXZ @ 0x18027C4EC (-_Shutdown@CViewFramework@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CViewFramework::_ShutdownSearchComponents(CViewFramework *this)
{
  __int64 *v1; // rbx
  IUnknown *v2; // rcx

  v1 = (__int64 *)((char *)this + 112);
  v2 = (IUnknown *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
