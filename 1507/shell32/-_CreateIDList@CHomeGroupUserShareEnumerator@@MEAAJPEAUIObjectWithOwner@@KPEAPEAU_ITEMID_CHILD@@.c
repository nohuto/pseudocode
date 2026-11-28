/*
 * XREFs of ?_CreateIDList@CHomeGroupUserShareEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x180483050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180481AEC (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 */

__int64 __fastcall CHomeGroupUserShareEnumerator::_CreateIDList(
        CHomeGroupUserShareEnumerator *this,
        struct IObjectWithOwner *a2,
        __int64 a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemFromData; // esi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  ItemFromData = (**(__int64 (__fastcall ***)(struct IObjectWithOwner *, GUID *, __int64 *))a2)(
                   a2,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v8);
  if ( ItemFromData >= 0 )
  {
    ItemFromData = CHomeGroupUserFolder::CreateItemFromData(*((_QWORD *)this + 5), 0LL, v8, 0LL, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ItemFromData;
}
