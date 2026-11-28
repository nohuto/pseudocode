/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x180388380
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x180388800 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, struct IPropertyStore **a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int128 *, __int64); // rdi
  __int64 v10[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v11; // [rsp+50h] [rbp-49h] BYREF
  int v12; // [rsp+60h] [rbp-39h]
  PROPERTYKEY v13; // [rsp+64h] [rbp-35h]
  __int128 v14; // [rsp+78h] [rbp-21h]
  int v15; // [rsp+88h] [rbp-11h]
  PROPERTYKEY v16; // [rsp+8Ch] [rbp-Dh]
  PROPERTYKEY v17; // [rsp+A0h] [rbp+7h]
  __int128 v18; // [rsp+B4h] [rbp+1Bh]
  int v19; // [rsp+C4h] [rbp+2Bh]

  v2 = (__int64 *)((char *)this + 32);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 4) )
    goto LABEL_5;
  v4 = *((_QWORD *)this + 3);
  v12 = 4;
  v11 = PKEY_Tile_Background;
  v13 = PKEY_ItemNameDisplay;
  v15 = 11;
  v16 = PKEY_ItemNameSortOverride;
  v14 = PKEY_Tile_LongDisplayName;
  v17 = PKEY_AppUserModel_ID;
  v19 = 2;
  v10[0] = 0LL;
  v18 = PKEY_ShareTarget_Description;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
  v6 = v5(v4, 0LL, &BHID_PropertyStore, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, v10);
  if ( v6 >= 0 )
  {
    v7 = v10[0];
    v8 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v10[0] + 32LL);
    IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(v2);
    v6 = v8(v7, &v11, 6LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
  if ( v6 >= 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2);
    v6 = 0;
    *a2 = (struct IPropertyStore *)*v2;
  }
  return (unsigned int)v6;
}
