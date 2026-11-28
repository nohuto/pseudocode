/*
 * XREFs of ?GetSelection@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802188F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::GetSelection(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  unsigned int v4; // r9d
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **, __int64); // rdi

  *a3 = 0LL;
  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  v4 = -2147221019;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v3 )
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **, __int64))*((_QWORD *)this + 11);
  else
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **, __int64))*((_QWORD *)this + 10);
  if ( v5 )
    return (unsigned int)(**v5)(v5, a2, a3, 2147746277LL);
  return v4;
}
