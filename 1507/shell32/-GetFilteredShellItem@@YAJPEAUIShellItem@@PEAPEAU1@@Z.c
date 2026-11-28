/*
 * XREFs of ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180588FD8
 * Callers:
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x1805887E0 (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x1805890E8 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 */

__int64 __fastcall GetFilteredShellItem(struct IShellItem *a1, struct IShellItem **a2)
{
  HRESULT ImageFileExtensionFilterCondition; // esi
  int v5; // eax
  __int64 v6; // r14
  LPVOID v8; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  ImageFileExtensionFilterCondition = CoCreateInstance(
                                        &GUID_36a479ef_8b67_4d01_8dda_753cfcb2dd96,
                                        0LL,
                                        0x15u,
                                        &GUID_a4cbb5d1_b912_4bf6_a96b_b02855169492,
                                        &v8);
  if ( ImageFileExtensionFilterCondition >= 0 )
  {
    ImageFileExtensionFilterCondition = GetImageFileExtensionFilterCondition((BOOL)&v10);
    if ( ImageFileExtensionFilterCondition >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 0LL, &pv);
      v6 = v10;
      ImageFileExtensionFilterCondition = v5;
      if ( v5 >= 0 )
      {
        ImageFileExtensionFilterCondition = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, LPVOID, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v8 + 24LL))(
                                              v8,
                                              a1,
                                              pv,
                                              v10,
                                              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                              a2);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ImageFileExtensionFilterCondition;
}
