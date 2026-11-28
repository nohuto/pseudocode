/*
 * XREFs of ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804CD9C4
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803EE720 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CED28 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1470 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D1A44 (-_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804CDD10 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall FindItemInView(
        struct IResultsFolderEx *a1,
        struct IFolderView2 *a2,
        struct CSaveLocationPropertyBag *a3,
        struct IShellItem *a4,
        struct IShellItem **a5,
        int *a6,
        unsigned int *a7)
{
  struct CSaveLocationPropertyBag *v7; // rdi
  unsigned int v9; // ebp
  int RealItemFromResFolder; // esi
  const struct _GUID *v12; // [rsp+20h] [rbp-88h]
  void *ppv; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v18[4]; // [rsp+54h] [rbp-54h] BYREF

  v7 = a3;
  *a5 = 0LL;
  if ( a7 )
    *a7 = 0;
  v9 = 0;
  RealItemFromResFolder = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, unsigned int *))(*(_QWORD *)a1 + 120LL))(
                            a1,
                            &v17);
  if ( RealItemFromResFolder >= 0 )
  {
    do
    {
      if ( *a5 || v9 >= v17 )
        break;
      RealItemFromResFolder = GetRealItemFromResFolder(a1, v7, v9, a7, v12, &ppv);
      if ( RealItemFromResFolder >= 0 )
      {
        RealItemFromResFolder = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64, _BYTE *))(*(_QWORD *)ppv + 56LL))(
                                  ppv,
                                  a4,
                                  805306368LL,
                                  v18);
        if ( !RealItemFromResFolder )
        {
          RealItemFromResFolder = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, GUID *, struct IShellItem **))a2->lpVtbl->GetItem)(
                                    a2,
                                    v9,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    a5);
          if ( RealItemFromResFolder >= 0 )
          {
            if ( a6 )
              *a6 = v9;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        v7 = a3;
      }
      ++v9;
    }
    while ( RealItemFromResFolder >= 0 );
    if ( RealItemFromResFolder >= 0 && !*a5 )
      return 1;
  }
  return (unsigned int)RealItemFromResFolder;
}
