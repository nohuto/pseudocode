/*
 * XREFs of ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18018587C
 * Callers:
 *     ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180185810 (-GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_AttributesFromIDList(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = a2;
  v6 = 0LL;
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
