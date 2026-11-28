/*
 * XREFs of ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801CD3EC
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x18058958C (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CFileSource::s_CompareItems(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  bool v3; // bl
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF
  void *v7; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  v3 = 0;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v7 = 0LL;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
    {
      v6 = 0;
      if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, v7, 805306368LL, &v6) >= 0 )
        v3 = v6 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
