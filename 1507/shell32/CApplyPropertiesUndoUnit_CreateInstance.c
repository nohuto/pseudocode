/*
 * XREFs of CApplyPropertiesUndoUnit_CreateInstance @ 0x180255390
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x1802542C4 (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CApplyPropertiesUndoUnit *v6; // rax
  CApplyPropertiesUndoUnit *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CApplyPropertiesUndoUnit *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v6 )
    v7 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CApplyPropertiesUndoUnit *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
