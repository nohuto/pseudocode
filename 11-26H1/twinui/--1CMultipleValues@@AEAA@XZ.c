/*
 * XREFs of ??1CMultipleValues@@AEAA@XZ @ 0x18028A950
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180294410 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x18028C7B4 (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

void __fastcall CMultipleValues::~CMultipleValues(CMultipleValues *this)
{
  *(_QWORD *)this = &CMultipleValues::`vftable';
  CDSA_Base<tagPROPVARIANT>::DestroyCallback((char *)this + 56);
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  DllRelease();
}
