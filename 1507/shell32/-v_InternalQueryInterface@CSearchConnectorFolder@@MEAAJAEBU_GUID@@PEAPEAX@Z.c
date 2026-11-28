/*
 * XREFs of ?v_InternalQueryInterface@CSearchConnectorFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC850
 * Callers:
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C4840 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CSearchConnectorFolder::v_InternalQueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rdi

  result = QISearch(this, &stru_1806051F0, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 6);
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
