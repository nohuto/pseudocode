/*
 * XREFs of ?_GetFlagsAndPackageFamilyName@@YAJPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAW4STORAGEITEM_CREATION_FLAGS@@PEAPEAG@Z @ 0x180518238
 * Callers:
 *     MaybeUnwrapAppInstanceFolderDelegateItem @ 0x180518850 (MaybeUnwrapAppInstanceFolderDelegateItem.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _GetFlagsAndPackageFamilyName(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        enum STORAGEITEM_CREATION_FLAGS *a3,
        unsigned __int16 **a4)
{
  int v8; // ebx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-40h]
  VARIANT varIn; // [rsp+30h] [rbp-30h] BYREF
  VARIANT pvarg; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v17);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, void *, VARIANT *))(*(_QWORD *)v17 + 136LL))(
           v17,
           a2,
           &PKEY_StorageItemCreationFlags,
           &pvarg);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, VARIANT *))(*(_QWORD *)v17 + 136LL))(
             v17,
             a2,
             &PKEY_AppUserModel_PackageFamilyName,
             &varIn);
      if ( v8 >= 0 )
      {
        v9 = (const unsigned __int16 *)VariantToStringWithDefault(&varIn, 0LL);
        if ( v9 )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( v9[v12] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v9, v12, v14, a4);
        }
        else
        {
          *a4 = 0LL;
          v8 = 0;
        }
        if ( v8 >= 0 )
          *(_DWORD *)a3 = VariantToUInt32WithDefault(&pvarg, 0);
        VariantClear(&varIn);
      }
      VariantClear(&pvarg);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v8;
}
