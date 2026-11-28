/*
 * XREFs of ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAPEAXI@Z @ 0x1803BDD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictResultInfo@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x1803BF8C0 (-Release@-$CTSmartObj@PEAVCConfirmConflictResultInfo@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 */

char *__fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`scalar deleting destructor'(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
  CTSmartObj<CConfirmConflictResultInfo *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
