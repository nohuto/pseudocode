/*
 * XREFs of ?v_InternalQueryInterface@CFSFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180407B20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CFSFolder::v_InternalQueryInterface(CFSFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_1806A3ED0, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_INeedRealCFSFolder.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_INeedRealCFSFolder.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)IID_INeedRealCFSFolder.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      *a3 = this;
      (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)this + 8LL))(this);
      return 0;
    }
  }
  return result;
}
