/*
 * XREFs of ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAPEAXI@Z @ 0x180557660
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictResultInfo@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180557958 (-Release@-$CTSmartObj@PEAVCConfirmConflictResultInfo@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 */

char *__fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`scalar deleting destructor'(
        char *lpMem,
        char a2)
{
  *(_QWORD *)lpMem = &CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
  CTSmartObj<CConfirmConflictResultInfo *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(lpMem + 16);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
