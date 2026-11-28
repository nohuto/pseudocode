/*
 * XREFs of ??_ECSuitesSubGroupDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802836A0
 * Callers:
 *     ??_E?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@W7EAAPEAXI@Z @ 0x18015A550 (--_E-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@M.c)
 * Callees:
 *     <none>
 */

GridGrouping::CSuitesSubGroupDataExtractor *__fastcall GridGrouping::CSuitesSubGroupDataExtractor::`vector deleting destructor'(
        GridGrouping::CSuitesSubGroupDataExtractor *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
