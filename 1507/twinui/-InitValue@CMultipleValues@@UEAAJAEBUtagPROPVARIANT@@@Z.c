/*
 * XREFs of ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180531DB0
 * Callers:
 *     CMultipleValues_CreateInstance @ 0x180531F5C (CMultipleValues_CreateInstance.c)
 * Callees:
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180531B8C (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

HRESULT __fastcall CMultipleValues::InitValue(CMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  CDSA_Base<tagPROPVARIANT>::DestroyCallback((struct _DSA **)this + 7);
  PropVariantClear_0((PROPVARIANT *)((char *)this + 32));
  return PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2);
}
