/*
 * XREFs of ?GetItem@CRelatedItem@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180272280
 * Callers:
 *     ?GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802723B0 (-GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRelatedItem::GetItem(CRelatedItem *this, struct IShellItem **a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // esi
  BOOL v9[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (_QWORD *)*((_QWORD *)this + 3);
  v5 = *v4 - *(_QWORD *)&IID_IIdentityName.Data1;
  if ( *v4 == *(_QWORD *)&IID_IIdentityName.Data1 )
    v5 = v4[1] - *(_QWORD *)IID_IIdentityName.Data4;
  if ( v5 )
  {
    v6 = *v4 - *(_QWORD *)&IID_IInterruptItem.Data1;
    if ( *v4 == *(_QWORD *)&IID_IInterruptItem.Data1 )
      v6 = v4[1] - *(_QWORD *)IID_IInterruptItem.Data4;
    if ( v6 )
      return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
                             *((_QWORD *)this + 2),
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             a2);
  }
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         v9) < 0 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
                           *((_QWORD *)this + 2),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           a2);
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem **))(**(_QWORD **)v9 + 32LL))(*(_QWORD *)v9, a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  if ( v7 < 0 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
                           *((_QWORD *)this + 2),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           a2);
  return (unsigned int)v7;
}
