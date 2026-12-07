/*
 * XREFs of ?AddRecycleBinPropPages@@YAJP6AHPEAU_PSP@@_J@Z1PEAUIRecycleBinManager@@@Z
 * Callers:
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callees:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DestroyPropertySheetPage
 */

__int64 __fastcall AddRecycleBinPropPages(
        unsigned int (__fastcall *a1)(HPROPSHEETPAGE, __int64),
        __int64 a2,
        struct IRecycleBinManager *a3)
{
  int v6; // ebx
  HPROPSHEETPAGE v8; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRestricted(REST_BITBUCKNOPROP) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v8 = 0LL;
    v6 = CreateBBGlobalPage(a3, &v8);
    if ( v6 >= 0 && !a1(v8, a2) )
    {
      DestroyPropertySheetPage(v8);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
