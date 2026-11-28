/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCConfirmConflictResultInfo@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180557958
 * Callers:
 *     ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAPEAXI@Z @ 0x180557660 (--_G-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAPEAXI@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x180557B48 (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CTSmartObj<CConfirmConflictResultInfo *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `vector destructor iterator'(
      v1,
      16LL,
      *((_DWORD *)v1 - 2),
      (void (__fastcall *)(char *))CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
    CZeroInitNew::operator delete(v2);
  }
}
