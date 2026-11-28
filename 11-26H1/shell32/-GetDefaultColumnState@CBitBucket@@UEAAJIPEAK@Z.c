/*
 * XREFs of ?GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z @ 0x1801B02B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::GetDefaultColumnState(CBitBucket *this, unsigned int a2, unsigned int *a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 <= 2 )
  {
    *a3 = *((_DWORD *)&unk_1805DD9C4 + 8 * a2) | 0x200;
    return 0;
  }
  else
  {
    v7 = 0LL;
    v5 = CBitBucket::_FolderFromIDList(
           (CBitBucket *)((char *)this - 8),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v7 + 128LL))(v7, a2 - 2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
