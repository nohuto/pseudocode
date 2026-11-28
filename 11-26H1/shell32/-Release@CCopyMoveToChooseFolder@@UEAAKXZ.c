/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1801B3B30
 * Callers:
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3A84 (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x180304C50 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x18030CCF0 (CToggleRecycleConfirmation_CreateInstance.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x1804E4EB0 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1804E50F0 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CObjectWithSite::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
