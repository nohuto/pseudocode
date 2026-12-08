/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z
 *     CCopyToChooseFolder_CreateInstance
 *     CMoveToChooseFolder_CreateInstance
 *     CToggleRecycleConfirmation_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CObjectWithSite::`vftable';
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
