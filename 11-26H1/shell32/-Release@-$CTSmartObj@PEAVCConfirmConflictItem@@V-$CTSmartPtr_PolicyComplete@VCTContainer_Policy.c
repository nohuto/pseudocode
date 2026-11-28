/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCConfirmConflictItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180426840
 * Callers:
 *     ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z @ 0x180425CC0 (--_E-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180426B5C (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CTSmartObj<CConfirmConflictItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      48LL,
      *((_QWORD *)v1 - 1),
      (void (__fastcall *)(char *))CConfirmConflictItem::~CConfirmConflictItem);
    operator delete(v2, (const struct std::nothrow_t *)((48LL * *(_QWORD *)v2) | 8));
  }
}
