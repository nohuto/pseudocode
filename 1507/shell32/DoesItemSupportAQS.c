/*
 * XREFs of DoesItemSupportAQS @ 0x1804FE31C
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18022C88C (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall DoesItemSupportAQS(__int64 a1)
{
  BOOL v1; // esi
  char v3; // [rsp+50h] [rbp+8h] BYREF
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 40LL))(v4, &v3) >= 0 )
      v1 = (v3 & 1) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
