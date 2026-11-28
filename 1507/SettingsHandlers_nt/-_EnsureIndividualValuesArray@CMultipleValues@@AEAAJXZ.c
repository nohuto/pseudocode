/*
 * XREFs of ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18024101C
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180240B60 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x180240CC0 (-GetCount@CMultipleValues@@UEAAJPEAH@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180240DA0 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180240E10 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 * Callees:
 *     PropVariantToPropVariantDSA @ 0x1802569F8 (PropVariantToPropVariantDSA.c)
 */

__int64 __fastcall CMultipleValues::_EnsureIndividualValuesArray(CMultipleValues *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 7) )
    return PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32));
  return result;
}
