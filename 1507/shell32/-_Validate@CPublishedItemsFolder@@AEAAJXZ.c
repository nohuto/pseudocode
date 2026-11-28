/*
 * XREFs of ?_Validate@CPublishedItemsFolder@@AEAAJXZ @ 0x18039411C
 * Callers:
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180393224 (-_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x180362DD8 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180392028 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_Validate(CPublishedItemsFolder *this, const struct _GUID *a2)
{
  int UserFilesDescription; // esi
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  UserFilesDescription = CPublishedItemsFolder::GetUserFilesDescription(this, a2, &v6);
  if ( UserFilesDescription >= 0 )
  {
    UserFilesDescription = (*(__int64 (__fastcall **)(void *, LPVOID *, _QWORD, _QWORD, _QWORD, LPCWCH *))(*(_QWORD *)v6 + 24LL))(
                             v6,
                             &pv,
                             0LL,
                             0LL,
                             0LL,
                             &lpString1);
    if ( UserFilesDescription >= 0 )
    {
      UserFilesDescription = IsValidUserAndMachine((const unsigned __int16 *)pv, lpString1);
      CoTaskMemFree(pv);
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)UserFilesDescription;
}
