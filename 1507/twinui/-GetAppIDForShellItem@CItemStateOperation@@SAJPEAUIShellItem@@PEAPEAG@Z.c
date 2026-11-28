/*
 * XREFs of ?GetAppIDForShellItem@CItemStateOperation@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283EE4
 * Callers:
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1@Z @ 0x1802831E4 (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG3@Z @ 0x18028324C (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@1W4APP_ITEM_STATE_MODIFY_FLAGS@@PEBG3.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I@Z @ 0x18028333C (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@IPEBG@Z @ 0x1802833B4 (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@IPEBG@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I_NPEBG@Z @ 0x180283450 (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@I_NPEBG@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z @ 0x1802834FC (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1802835AC (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 */

__int64 __fastcall CItemStateOperation::GetAppIDForShellItem(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v8) >= 0 )
    {
      v5 = v8;
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 80LL))(
             v5,
             &PKEY_AppUserModel_ID,
             1LL,
             8LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v7) >= 0 )
        IPropertyStore_GetString(v7, &PKEY_AppUserModel_ID, a2);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
