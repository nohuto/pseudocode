/*
 * XREFs of ?GetDisplayNameOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18035A630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BA80 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDisplayNameOf(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v7; // ebp
  void *v9; // [rsp+20h] [rbp-48h] BYREF

  v7 = CResultsFolder::QueryItemFolderInterface(
         (CResultsFolder *)((char *)this + 32),
         a2,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    if ( (a3 & 0xC001) == 0x8001 )
      a3 &= ~1u;
    v7 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)v9 + 88LL))(
           v9,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
