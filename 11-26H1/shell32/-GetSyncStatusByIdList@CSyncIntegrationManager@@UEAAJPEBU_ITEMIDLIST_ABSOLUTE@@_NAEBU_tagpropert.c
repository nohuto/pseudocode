/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180065F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x180063D14 (McTemplateU0jz_EventWriteTransfer.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18006654C (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18006693C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800669A4 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180066C0C (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180066D88 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x18017B6AC (--1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18058AA94 (McTemplateU0jq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  CSyncIntegrationManager *v5; // r14
  int UnaliasedIDList; // ebx
  __int128 *v9; // rax
  char v10; // r15
  __int128 v11; // xmm0
  unsigned int v12; // r12d
  __int64 **v13; // rsi
  __int64 **v14; // r14
  __int64 *v15; // rdi
  __int64 v16; // rax
  int (__fastcall *v17)(__int64 *, __int128 *); // rax
  __int64 v18; // rcx
  LPITEMIDLIST v19; // rdi
  void *v20; // r15
  DWORD v21; // eax
  DWORD v22; // r12d
  _QWORD *v23; // rsi
  __int64 v24; // rdx
  LPITEMIDLIST *v25; // rsi
  unsigned __int64 v26; // rax
  __int64 v27; // rsi
  struct ISyncStatusCacheEntry *v28; // rcx
  CSyncIntegrationManager *v30; // rsi
  CSyncIntegrationManager *v31; // rax
  __int64 *v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  const wchar_t *v38; // r9
  signed int LastError; // eax
  int v40; // edx
  unsigned int v41; // r8d
  _QWORD *v42; // rax
  __int64 v43; // r8
  void *ppv; // [rsp+30h] [rbp-51h] BYREF
  struct ISyncStatusCacheEntry *v45; // [rsp+38h] [rbp-49h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-41h] BYREF
  CSyncIntegrationManager *v47; // [rsp+48h] [rbp-39h]
  __int64 **v48; // [rsp+50h] [rbp-31h] BYREF
  __int64 v49; // [rsp+58h] [rbp-29h]
  __int64 v50; // [rsp+60h] [rbp-21h]
  __int64 v51; // [rsp+68h] [rbp-19h]
  __int128 Buf2; // [rsp+70h] [rbp-11h] BYREF
  __int64 v53; // [rsp+80h] [rbp-1h]
  __int128 Buf1; // [rsp+88h] [rbp+7h] BYREF

  v5 = this;
  v47 = this;
  pidl = 0LL;
  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( UnaliasedIDList < 0 )
    return (unsigned int)UnaliasedIDList;
  v45 = 0LL;
  LODWORD(ppv) = 2;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v45);
  UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                      (CSyncIntegrationManager *)((char *)v5 - 8),
                      (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                      a4,
                      a5,
                      (enum PSC_STATE *)&ppv,
                      &v45);
  if ( UnaliasedIDList >= 0 && a3 )
  {
    if ( (_DWORD)ppv )
      goto LABEL_5;
    v34 = *((_QWORD *)v5 + 15);
    if ( !v34 )
      v34 = 300000LL;
    if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v45 + 144LL))(v45, v34) )
    {
LABEL_5:
      Buf1 = 0LL;
      if ( v45 )
      {
        v9 = (__int128 *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, __int128 *))(*(_QWORD *)v45 + 120LL))(
                           v45,
                           &Buf2);
        v48 = 0LL;
        v49 = 0LL;
        v10 = 0;
        v50 = 0LL;
        v11 = *v9;
        v51 = 0LL;
        Buf1 = v11;
        CSyncIntegrationManager::_GetProviderArray((char *)v5 - 8, &v48);
        v12 = 3;
        v13 = v48;
        v14 = &v48[v49];
        while ( v13 != v14 )
        {
          v15 = *v13;
          if ( *v13 )
            (*(void (__fastcall **)(__int64 *))(*v15 + 8))(*v13);
          v16 = *v15;
          LODWORD(ppv) = 0;
          if ( (*(int (__fastcall **)(__int64 *, void **))(v16 + 48))(v15, &ppv) >= 0 )
          {
            if ( (_DWORD)ppv == 1 )
              v10 = 1;
            v17 = *(int (__fastcall **)(__int64 *, __int128 *))(*v15 + 24);
            Buf2 = 0LL;
            if ( v17(v15, &Buf2) >= 0 && !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
              v12 = (unsigned int)ppv;
          }
          if ( v15 )
            (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
          ++v13;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v48);
        v5 = v47;
      }
      else
      {
        v48 = 0LL;
        v49 = 0LL;
        v12 = 3;
        v50 = 0LL;
        v10 = 0;
        v51 = 0LL;
        CSyncIntegrationManager::_GetProviderArray((char *)v5 - 8, &v48);
        v30 = (CSyncIntegrationManager *)v48;
        v31 = (CSyncIntegrationManager *)&v48[v49];
        v47 = v31;
        while ( v30 != v31 )
        {
          v32 = *(__int64 **)v30;
          if ( *(_QWORD *)v30 )
            (*(void (__fastcall **)(_QWORD))(*v32 + 8))(*(_QWORD *)v30);
          v33 = *v32;
          LODWORD(ppv) = 0;
          if ( (*(int (__fastcall **)(__int64 *, void **))(v33 + 48))(v32, &ppv) >= 0 )
          {
            if ( (_DWORD)ppv == 1 )
              v10 = 1;
            Buf2 = 0LL;
            if ( v10 )
            {
              if ( v32 )
                (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
              break;
            }
          }
          if ( v32 )
            (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
          v31 = v47;
          v30 = (CSyncIntegrationManager *)((char *)v30 + 8);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v48);
      }
      v19 = 0LL;
      if ( !v10 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
          McTemplateU0jq_EventWriteTransfer(v18, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &Buf1, v12);
        goto LABEL_35;
      }
      v20 = (void *)*((_QWORD *)v5 + 21);
      v21 = WaitForSingleObjectEx(v20, 0x1F4u, 0);
      v22 = v21;
      if ( !v20 || (v21 & 0xFFFFFF7F) != 0 )
      {
        UnaliasedIDList = -2147023436;
        if ( !v20 )
          goto LABEL_35;
LABEL_33:
        if ( (v22 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v20) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v40, v41);
          __debugbreak();
        }
        goto LABEL_35;
      }
      if ( !*((_QWORD *)v5 + 17) )
      {
        v42 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v42 )
        {
          *((_QWORD *)v5 + 17) = 0LL;
          UnaliasedIDList = -2147024882;
          goto LABEL_33;
        }
        *v42 = 0LL;
        v42[1] = 0LL;
        v42[2] = 0LL;
        v42[3] = 0LL;
        *((_QWORD *)v5 + 17) = v42;
      }
      if ( pidl && (v19 = ILClone(pidl)) != 0LL )
      {
        v23 = (_QWORD *)*((_QWORD *)v5 + 17);
        UnaliasedIDList = 0;
        v24 = v23[1];
        if ( v24 != v23[3]
          || (UnaliasedIDList = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                  *((__int64 **)v5 + 17),
                                  v24 + 1),
              UnaliasedIDList >= 0) )
        {
          v25 = (LPITEMIDLIST *)(*v23 + 8 * v23[1]++);
          if ( v25 )
          {
            *v25 = 0LL;
            *v25 = ILClone(v19);
          }
        }
        v26 = *((_QWORD *)v5 + 16);
        v27 = *((_QWORD *)v5 + 17);
        if ( !v26 )
          v26 = 128LL;
        if ( *(_QWORD *)(v27 + 8) > v26 )
        {
          if ( *(_QWORD *)(v27 + 8) )
          {
            Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr(*(Windows::Shell::SyncStatus::CIdListPtr **)v27);
            v43 = *(_QWORD *)(v27 + 8);
            if ( v43 != 1 )
              memmove_0(*(void **)v27, (const void *)(*(_QWORD *)v27 + 8LL), 8 * v43 - 8);
            --*(_QWORD *)(v27 + 8);
            UnaliasedIDList = 0;
          }
          else
          {
            UnaliasedIDList = -2147316575;
          }
        }
      }
      else
      {
        UnaliasedIDList = -2147024882;
      }
      ILFree(v19);
      if ( UnaliasedIDList >= 0 )
      {
        UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)v5 - 8));
        if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            v53 = 0LL;
            Buf2 = 0uLL;
            v35 = *(_QWORD *)ppv;
            *((_QWORD *)&Buf2 + 1) = -1LL;
            v53 = -1LL;
            (*(void (__fastcall **)(void *, __int64, __int128 *))(v35 + 40))(ppv, 2147844096LL, &Buf2);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
            {
              v38 = &pszStart;
              if ( (_QWORD)Buf2 )
                v38 = (const wchar_t *)Buf2;
              McTemplateU0jz_EventWriteTransfer(v37, v36, (__int64)&Buf1, v38);
            }
            if ( (_QWORD)Buf2 )
              CoTaskMemFree((LPVOID)Buf2);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
      goto LABEL_33;
    }
  }
LABEL_35:
  ILFree(pidl);
  v28 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return (unsigned int)UnaliasedIDList;
}
