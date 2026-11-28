/*
 * XREFs of ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802B92D8
 * Callers:
 *     ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802B7D30 (-GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA3A0 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::_AttributesFromIDList(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  int v4; // esi
  void *v6; // [rsp+20h] [rbp-38h] BYREF
  const struct _ITEMID_CHILD *v7; // [rsp+28h] [rbp-30h] BYREF

  v7 = a2;
  v4 = CBitBucket::_FolderFromIDList(this, a2, &GUID_000214e6_0000_0000_c000_000000000046, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v6 + 72LL))(
           v6,
           1LL,
           &v7,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
