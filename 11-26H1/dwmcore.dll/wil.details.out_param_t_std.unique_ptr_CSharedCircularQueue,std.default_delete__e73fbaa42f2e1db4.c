/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Initialize@CGenericInkTipPointSource@@AEAAJPEAVCSharedSectionBase@@III@Z
 *     ?OnPropertyChanged@CSynchronousSuperWetInk@@QEAAXXZ
 * Callees:
 *     ?reset@?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@QEAAXPEAVCSharedCircularQueue@@@Z
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CSharedCircularQueue>>::~out_param_t<std::unique_ptr<CSharedCircularQueue>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    std::unique_ptr<CSharedCircularQueue>::reset(*(void ***)a1, *(void **)(a1 + 8));
  }
}
