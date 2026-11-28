/*
 * XREFs of ?GetStackedKey@CHomeGroupUserGroupedFolder@@UEAAJPEAU_tagpropertykey@@@Z @ 0x180437F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439E04 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetStackedKey(
        CHomeGroupUserGroupedFolder *this,
        struct _tagpropertykey *a2)
{
  unsigned int v3; // esi
  void *v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  *a2 = PKEY_Null;
  if ( CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 24),
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v5) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)v5 + 200LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
