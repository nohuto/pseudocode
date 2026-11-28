/*
 * XREFs of ?GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z @ 0x1802B7E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA3A0 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1802BAB04 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CBitBucket::GetDefaultColumnState(CBitBucket *this, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rcx
  int *v5; // r8
  int v6; // esi
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = a2;
  if ( (unsigned int)CBitBucket::_MapColIndex(this, &v9) )
  {
    *v5 = *((_DWORD *)&unk_180691E14 + 8 * v9) | 0x200;
    return 0;
  }
  else
  {
    v6 = CBitBucket::_FolderFromIDList((CBitBucket *)(v4 - 8), 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v8 + 128LL))(v8, v9, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
