/*
 * XREFs of ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18050693C
 * Callers:
 *     ?_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CAKPEAX@Z @ 0x180506D10 (-_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$GetBlob@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAEPEAK@Z @ 0x18050631C (--$GetBlob@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 */

__int64 __fastcall CHomeGroupUserTileHelper::_s_GetUserTileData(
        LPCWCH lpString2,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  LONG *v3; // r13
  HRESULT Instance; // r14d
  struct _DPA *v6; // rbx
  unsigned int v7; // r15d
  bool v8; // di
  WCHAR *v9; // rsi
  bool v10; // di
  void *v11; // rdi
  int v12; // eax
  int inserted; // eax
  void *v14; // rcx
  int v15; // r15d
  unsigned int *Ptr; // rax
  LPCWCH lpString1; // [rsp+38h] [rbp-69h] BYREF
  void *pFind; // [rsp+40h] [rbp-61h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-59h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h] BYREF
  __int64 v22; // [rsp+58h] [rbp-49h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-41h] BYREF
  __int128 v24; // [rsp+68h] [rbp-39h] BYREF
  int v25; // [rsp+78h] [rbp-29h]
  PROPERTYKEY v26; // [rsp+88h] [rbp-19h] BYREF
  PROPERTYKEY v27; // [rsp+A8h] [rbp+7h] BYREF
  unsigned int *v29; // [rsp+118h] [rbp+77h] BYREF
  unsigned int v30; // [rsp+120h] [rbp+7Fh] BYREF

  v29 = a3;
  *a2 = 0LL;
  v3 = (LONG *)a3;
  *a3 = 0;
  Instance = CoCreateInstance(
               &CLSID_HomeGroupCollection,
               0LL,
               1u,
               &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 48LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                 &v22);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 88LL))(
                   v22,
                   0xFFFFFFFFLL,
                   &v21);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v30);
        if ( Instance >= 0 )
        {
          v6 = g_pfn_DPA_Create(4);
          if ( v6 )
          {
            Instance = -2147023728;
            v7 = 0;
            if ( v30 )
            {
              do
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v21 + 32LL))(
                       v21,
                       v7,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &pFind) >= 0 )
                {
                  v20 = (__int64 *)pFind;
                  if ( pFind )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)pFind + 8LL))(pFind);
                  lpString1 = 0LL;
                  v26 = PKEY_Identity_InternetSid;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v20,
                              (__int128 *)&v26,
                              (unsigned __int16 **)&lpString1) >= 0 )
                  {
                    v8 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree((LPVOID)lpString1);
                    if ( v8 )
                      goto LABEL_17;
                  }
                  lpString1 = 0LL;
                  v27 = PKEY_Identity_DisplayName;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v20,
                              (__int128 *)&v27,
                              (unsigned __int16 **)&lpString1) < 0 )
                  {
                    v25 = 2;
                    v24 = PKEY_SAM_Name;
                    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v20,
                      &v24,
                      (unsigned __int16 **)&lpString1);
                  }
                  v9 = (WCHAR *)lpString1;
                  if ( lpString1 )
                  {
                    v10 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                    CoTaskMemFree(v9);
                    if ( v10 )
                    {
LABEL_17:
                      v11 = pFind;
                      v12 = DPA_Search(
                              v6,
                              pFind,
                              0,
                              (PFNDACOMPARE)CHomeGroupUserTileHelper::_s_CompareUsersByDateModified,
                              0LL,
                              3u);
                      inserted = DPA_InsertPtr(v6, v12, v11);
                      v14 = pFind;
                      if ( inserted >= 0 )
                        v14 = 0LL;
                      pFind = v14;
                    }
                  }
                  SafeRelease<IShellItemArray>((__int64 *)&pFind);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
                }
                ++v7;
              }
              while ( v7 < v30 );
              v3 = (LONG *)v29;
            }
            v15 = *(_DWORD *)v6 - 1;
            do
            {
              if ( v15 < 0 )
                break;
              Ptr = (unsigned int *)g_pfn_DPA_GetPtr(v6, v15);
              v29 = Ptr;
              if ( Ptr )
                (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)Ptr + 8LL))(Ptr);
              v25 = 24;
              v24 = PKEY_SAM_UserPicture;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetBlob<_tagpropertykey>(&v29, &v24, a2, v3) >= 0 )
                Instance = 0;
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
              --v15;
            }
            while ( Instance < 0 );
          }
          else
          {
            Instance = -2147024882;
          }
          if ( v6 && !IsProcessShutdownInProgress() )
          {
            g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
            DPA_Destroy(0LL);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
