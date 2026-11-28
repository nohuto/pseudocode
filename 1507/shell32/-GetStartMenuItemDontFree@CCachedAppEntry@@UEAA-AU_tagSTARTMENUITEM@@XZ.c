/*
 * XREFs of ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A2E70
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x1800F6A98 (-GetRunFlagsForAppPath@@YAKPEBG@Z.c)
 *     ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FB7D4 (-_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     IPropertyStore_SetIDList @ 0x180144828 (IPropertyStore_SetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1801E79C0 (-GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU-$OFFSET@VCCacheShortcut@.c)
 *     BindToGetFolderAndPidl @ 0x1804EDBD4 (BindToGetFolderAndPidl.c)
 *     ??$Make@VCStartMenuFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartMenuFolder@@@12@XZ @ 0x1805A01DC (--$Make@VCStartMenuFolder@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStartMenuFolder@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1805A1860 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateItemID@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1805A375C (-s_CreateItemID@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPE.c)
 */

__int64 __fastcall CCachedAppEntry::GetStartMenuItemDontFree(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  IUnknown *v5; // rdi
  bool v6; // zf
  const WCHAR *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 ShortcutByIndex; // rax
  __int64 v12; // r14
  void *v13; // rsi
  void *v14; // rbx
  struct _ITEMIDLIST_ABSOLUTE *ShortcutPidl; // rax
  __int64 v16; // rax
  void *v17; // rbx
  struct _ITEMIDLIST_ABSOLUTE *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 *v21; // r14
  __int64 v22; // rsi
  __int64 v23; // rax
  int UInt32; // ebx
  __int64 v25; // rax
  const unsigned __int16 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 result; // rax
  void **v30; // [rsp+20h] [rbp-39h]
  __int16 v31; // [rsp+30h] [rbp-29h] BYREF
  __int64 v32; // [rsp+38h] [rbp-21h]
  IUnknown *punk; // [rsp+58h] [rbp-1h] BYREF
  void *ppv; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+70h] [rbp+17h] BYREF
  __int64 v37; // [rsp+78h] [rbp+1Fh] BYREF

  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 80);
  v4 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 8LL))(a1, &v31);
  v5 = 0LL;
  v6 = *(_BYTE *)(a1 + 84) == 0;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)v4;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(v4 + 16);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(v4 + 32);
  *(_DWORD *)(a1 + 72) = !v6;
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a1 + 192);
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  v10 = -1LL;
  do
    ++v10;
  while ( v7[v10] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, v7, v10, (__int64)v30, (char **)(a1 + 24)) >= 0 )
  {
    ShortcutByIndex = CCacheAppInfo::GetShortcutByIndex(*(_QWORD *)(a1 + 168), *(_QWORD *)(a1 + 160), 0, 0LL);
    v12 = ShortcutByIndex;
    if ( (*(_BYTE *)(ShortcutByIndex + 76) & 4) != 0
      || *(char *)(ShortcutByIndex + 76) < 0 && (*(_DWORD *)(ShortcutByIndex + 76) & 0x100) != 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             *(PCWSTR *)(a1 + 24),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&punk) >= 0 )
        SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 16));
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      Microsoft::WRL::Details::Make<CStartMenuFolder>(&v37);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
      if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
      {
        v13 = ppv;
        v31 = 31;
        v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v13 + 48LL))(
               v13,
               &PKEY_AppUserModel_ID,
               &v31) >= 0 )
        {
          v14 = ppv;
          ShortcutPidl = CCachedAppEntry::_GetShortcutPidl((CCachedAppEntry *)a1, 0);
          if ( (int)IPropertyStore_SetIDList((__int64)v14, (__int64)&PKEY_DelegateIDList, ShortcutPidl) >= 0 )
          {
            v16 = *(_DWORD *)(v12 + 24) == -1 ? 0LL : *(_QWORD *)(a1 + 160) + *(unsigned int *)(v12 + 24);
            v32 = v16;
            v31 = 31;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_ItemNameDisplay,
                   &v31) >= 0 )
            {
              v17 = ppv;
              v18 = CCachedAppEntry::_GetShortcutPidl((CCachedAppEntry *)a1, 0);
              if ( (int)IPropertyStore_SetIDList((__int64)v17, (__int64)&PKEY_AppUserModel_BestShortcut, v18) >= 0 )
              {
                v19 = *(unsigned int *)(*(_QWORD *)(a1 + 168) + 16LL);
                v20 = (_DWORD)v19 == -1 ? 0LL : *(_QWORD *)(a1 + 160) + v19;
                v32 = v20;
                v31 = 31;
                if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                       ppv,
                       &PKEY_Link_TargetParsingPath,
                       &v31) >= 0 )
                {
                  v21 = *(__int64 **)(a1 + 184);
                  punk = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
                  v22 = *v21;
                  v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
                  UInt32 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, IUnknown **))(v22 + 24))(
                             v21,
                             v23,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &punk);
                  if ( UInt32 >= 0 )
                  {
                    UInt32 = IPropertyStore_GetUInt32((__int64)punk, (__int64)&PKEY_Launcher_ViewID, (ULONG *)&pv);
                    if ( UInt32 >= 0 )
                    {
                      LODWORD(v32) = (_DWORD)pv;
                      v31 = 19;
                      UInt32 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                                 ppv,
                                 &PKEY_Launcher_ViewID,
                                 &v31);
                    }
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
                  if ( UInt32 >= 0 )
                  {
                    v25 = *(_QWORD *)(a1 + 168);
                    v26 = *(_DWORD *)(v25 + 16) == -1
                        ? 0LL
                        : (const unsigned __int16 *)(*(_QWORD *)(a1 + 160) + *(unsigned int *)(v25 + 16));
                    LODWORD(v32) = GetRunFlagsForAppPath(v26);
                    v31 = 19;
                    if ( (*(int (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           &PKEY_AppUserModel_RunFlags,
                           &v31) >= 0 )
                    {
                      v36 = 0LL;
                      punk = (IUnknown *)1;
                      if ( (int)CItemIDFactory<SMITEM,1514950721>::s_CreateItemID(
                                  &punk,
                                  ppv,
                                  &v36,
                                  *(_QWORD *)(v37 + 40)) >= 0 )
                      {
                        pv = 0LL;
                        if ( (int)BindToGetFolderAndPidl(v28, v27, (LPITEMIDLIST *)&pv) >= 0 )
                        {
                          punk = 0LL;
                          if ( (int)SHILCombine(
                                      (const ITEMIDLIST *)pv,
                                      (const ITEMIDLIST *)v36,
                                      (struct _ITEMIDLIST_ABSOLUTE **)&punk) < 0 )
                            v5 = punk;
                          else
                            *(_QWORD *)(a1 + 16) = punk;
                          CoTaskMemFree(v5);
                        }
                        CoTaskMemFree(pv);
                      }
                      CoTaskMemFree(v36);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(&v37);
    }
  }
  result = a2;
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 56);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a1 + 72);
  return result;
}
