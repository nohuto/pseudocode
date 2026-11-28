/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800BD9F0
 * Callers:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18009B9FC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x18009C3C8 (--1CProperTreeHost@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v1 + 2);
    CZeroInitNew::operator delete(v1);
  }
}
