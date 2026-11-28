/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x180240FC0
 * Callers:
 *     CMultipleValues_CreateInstance @ 0x18024105C (CMultipleValues_CreateInstance.c)
 * Callees:
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     DllRelease @ 0x18001BBA4 (DllRelease.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180240C6C (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this, int (__stdcall *a2)(void *p, void *pData), void *a3)
{
  unsigned __int32 v4; // edi

  v4 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v4 && this )
  {
    *(_QWORD *)this = &CMultipleValues::`vftable';
    CDSA_Base<tagPROPVARIANT>::DestroyCallback((HDSA *)this + 7, a2, a3);
    PropVariantClear_0((PROPVARIANT *)((char *)this + 32));
    DllRelease();
    operator delete(this);
  }
  return v4;
}
