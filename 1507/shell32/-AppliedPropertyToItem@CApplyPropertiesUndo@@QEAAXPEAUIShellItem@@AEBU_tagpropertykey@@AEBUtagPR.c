/*
 * XREFs of ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802543F8
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180254D94 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x1802542C4 (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x180254B90 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 */

void __fastcall CApplyPropertiesUndo::AppliedPropertyToItem(
        CApplyPropertiesUndo *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5)
{
  CApplyPropertiesUndoUnit *v9; // rax
  CApplyPropertiesUndoUnit *v10; // r14

  if ( *(_DWORD *)this )
  {
    v9 = (CApplyPropertiesUndoUnit *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    v10 = v9 ? CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v9) : 0LL;
    if ( v10 )
    {
      if ( CApplyPropertiesUndoUnit::SetUndoInfo(v10, a2, a3, a4, a5, 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 40LL))(
          *((_QWORD *)this + 1),
          (__int64)v10 + 16);
      (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
