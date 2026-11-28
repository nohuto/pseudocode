/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x180531EC0
 * Callers:
 *     CMultipleValues_CreateInstance @ 0x180531F5C (CMultipleValues_CreateInstance.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180531B8C (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMultipleValues::`vftable';
    CDSA_Base<tagPROPVARIANT>::DestroyCallback((struct _DSA **)this + 7);
    PropVariantClear_0((PROPVARIANT *)((char *)this + 32));
    DllRelease();
    operator delete(this);
  }
  return v2;
}
