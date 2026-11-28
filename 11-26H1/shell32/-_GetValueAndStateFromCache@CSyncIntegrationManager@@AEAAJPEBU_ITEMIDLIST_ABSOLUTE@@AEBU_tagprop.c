/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800669A4
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180065F50 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18006693C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180066D88 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180066F04 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180066F90 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetValueAndStateFromCache(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4,
        enum PSC_STATE *a5,
        struct ISyncStatusCacheEntry **a6)
{
  enum PSC_STATE *v7; // r14
  int v9; // edi
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v11; // rbx
  char v12; // bl
  int v13; // r13d
  __int64 **v14; // r15
  __int64 **v15; // r14
  __int64 *v16; // rsi
  __int64 v17; // rax
  int (__fastcall *v18)(__int64 *, __int128 *); // rax
  bool v19; // zf
  struct ISyncStatusCacheEntry **v20; // r12
  int v22; // [rsp+30h] [rbp-79h] BYREF
  int v23; // [rsp+34h] [rbp-75h] BYREF
  struct ISyncStatusCacheEntry *v24; // [rsp+38h] [rbp-71h] BYREF
  enum PSC_STATE *v25; // [rsp+40h] [rbp-69h]
  struct ISyncStatusCacheEntry **v26; // [rsp+48h] [rbp-61h]
  struct tagPROPVARIANT *v27; // [rsp+50h] [rbp-59h]
  const struct _tagpropertykey *v28; // [rsp+58h] [rbp-51h]
  __int64 **v29; // [rsp+60h] [rbp-49h] BYREF
  __int64 v30; // [rsp+68h] [rbp-41h]
  __int64 v31; // [rsp+70h] [rbp-39h]
  __int64 v32; // [rsp+78h] [rbp-31h]
  __int128 Buf2; // [rsp+80h] [rbp-29h] BYREF
  _BYTE Buf1[16]; // [rsp+90h] [rbp-19h] BYREF

  v7 = a5;
  v27 = a4;
  v28 = a3;
  v25 = a5;
  v26 = a6;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = PSC_DIRTY;
  v23 = 2;
  v9 = CSyncIntegrationManager::_RegisterSyncStatusChange(this, a2);
  if ( v9 >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v24);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(this, a2, &v24);
    v11 = v24;
    v9 = CacheEntry;
    if ( !CacheEntry )
    {
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, _BYTE *))(*(_QWORD *)v24 + 120LL))(v24, Buf1);
      v29 = 0LL;
      v30 = 0LL;
      v12 = 0;
      v31 = 0LL;
      v32 = 0LL;
      CSyncIntegrationManager::_GetProviderArray(this, &v29);
      v13 = 3;
      v14 = v29;
      v15 = &v29[v30];
      while ( v14 != v15 )
      {
        v16 = *v14;
        if ( *v14 )
          (*(void (__fastcall **)(__int64 *))(*v16 + 8))(*v14);
        v17 = *v16;
        v22 = 0;
        if ( (*(int (__fastcall **)(__int64 *, int *))(v17 + 48))(v16, &v22) >= 0 )
        {
          if ( v22 == 1 )
            v12 = 1;
          v18 = *(int (__fastcall **)(__int64 *, __int128 *))(*v16 + 24);
          Buf2 = 0LL;
          if ( v18(v16, &Buf2) >= 0 && !memcmp_0(Buf1, &Buf2, 0x10uLL) )
            v13 = v22;
        }
        if ( v16 )
          (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
        ++v14;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v29);
      v7 = v25;
      v19 = v12 == 0;
      v11 = v24;
      v20 = v26;
      if ( !v19 )
      {
        if ( v13 != 1 && memcmp_0(Buf1, &GUID_NULL, 0x10uLL) )
          (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 112LL))(v11);
        v9 = (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, struct tagPROPVARIANT *, int *))(*(_QWORD *)v11 + 72LL))(
               v11,
               v28,
               v27,
               &v23);
        if ( v9 >= 0 && v20 )
          v9 = (**(__int64 (__fastcall ***)(struct ISyncStatusCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v11)(
                 v11,
                 &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                 v20);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v9 >= 0 && v7 )
      *v7 = v23;
  }
  return (unsigned int)v9;
}
