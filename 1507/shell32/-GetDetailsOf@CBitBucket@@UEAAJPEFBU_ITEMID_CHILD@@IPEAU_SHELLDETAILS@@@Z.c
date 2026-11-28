/*
 * XREFs of ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802B81E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetDetailsOfInfo @ 0x18012A330 (SHGetDetailsOfInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA3A0 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1802BAB04 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 *     DetailsOfFromDetailsEx @ 0x1804F0DCC (DetailsOfFromDetailsEx.c)
 */

__int64 __fastcall CBitBucket::GetDetailsOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _SHELLDETAILS *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // esi
  void *v10; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-40h] BYREF

  v11 = a3;
  if ( a2 )
    return (unsigned int)DetailsOfFromDetailsEx(
                           (unsigned __int64)this & -(__int64)(this != (CBitBucket *)8),
                           a2,
                           a3,
                           a4);
  if ( (unsigned int)CBitBucket::_MapColIndex(this, &v11) )
    return (unsigned int)SHGetDetailsOfInfo((__int64)g_hinst, (__int64)&off_180691E00, 3u, v11, v7);
  v8 = CBitBucket::_FolderFromIDList((CBitBucket *)(v6 - 8), 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, struct _SHELLDETAILS *))(*(_QWORD *)v10 + 144LL))(
           v10,
           0LL,
           v11,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
