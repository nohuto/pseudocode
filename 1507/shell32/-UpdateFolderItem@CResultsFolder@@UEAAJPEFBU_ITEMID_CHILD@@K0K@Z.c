/*
 * XREFs of ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x18035C330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18035C40C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 */

__int64 __fastcall CResultsFolder::UpdateFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5)
{
  int v7; // esi
  struct _ITEMID_CHILD *v9; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF

  v7 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, &v9);
  if ( v7 >= 0 )
  {
    v7 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a4, a5, (struct _ITEMID_CHILD **)&pv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, _BYTE *))(**((_QWORD **)this + 13) + 104LL))(
             *((_QWORD *)this + 13),
             v9,
             pv,
             v11);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, _BYTE *))(**((_QWORD **)this + 13) + 112LL))(
          *((_QWORD *)this + 13),
          v9,
          v11);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
