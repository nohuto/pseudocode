/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803F7704
 * Callers:
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804004B0 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 * Callees:
 *     <none>
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  int *v3; // rbx

  if ( (`IsBuiltInStorageProvider'::`2'::`local static guard' & 1) == 0 )
  {
    `IsBuiltInStorageProvider'::`2'::`local static guard' |= 1u;
    `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
    qword_180719EE0 = (__int64)L"network";
    qword_180719EE8 = (__int64)L"app";
  }
  v2 = 0;
  v3 = (int *)&`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v3, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &`IsBuiltInStorageProvider'::`2'::`local static guard' )
      return v2;
  }
  return 1;
}
