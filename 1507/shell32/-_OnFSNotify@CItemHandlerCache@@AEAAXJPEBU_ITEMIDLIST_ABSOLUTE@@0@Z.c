/*
 * XREFs of ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180356920 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     SHILAliasTranslate @ 0x1800D4600 (SHILAliasTranslate.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CreateRefCountedObj@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@XZ @ 0x180354B2C (--$CreateRefCountedObj@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@YA-AV-$ComPtr@V-$CRefCountedO.c)
 *     ??$QueueTaskWithDelay@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_6c470511894c5a25ab7593e9015e42b7_@@@Z @ 0x180354B78 (--$QueueTaskWithDelay@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x180354D2C (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z @ 0x180355004 (-DestroyCallback@-$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z.c)
 *     ?_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z @ 0x180355CB8 (-_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x180356524 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     AreItemsEqualByPath @ 0x1804EDB7C (AreItemsEqualByPath.c)
 */

void __fastcall CItemHandlerCache::_OnFSNotify(
        CItemHandlerCache *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  __int64 v7; // rdx
  void *v8; // rdi
  int *v9; // rax
  int v10; // r14d
  int i; // r14d
  PVOID ItemPtr; // rax
  PVOID v13; // r13
  struct IShellItem *v14; // rcx
  IUnknown *v15; // rdi
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  LPCVOID v18; // rbx
  void *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  void *v24; // rcx
  LPITEMIDLIST v25; // rcx
  struct _DSA *v26; // [rsp+20h] [rbp-69h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-61h] BYREF
  int v28; // [rsp+30h] [rbp-59h]
  __int64 v29; // [rsp+34h] [rbp-55h]
  int v30; // [rsp+3Ch] [rbp-4Dh]
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCVOID dwItem2; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-31h] BYREF
  __int64 v35; // [rsp+60h] [rbp-29h] BYREF
  __int64 v36; // [rsp+68h] [rbp-21h] BYREF
  int v37; // [rsp+70h] [rbp-19h]
  __int16 dwItem1; // [rsp+78h] [rbp-11h] BYREF
  int dwItem1_2; // [rsp+7Ah] [rbp-Fh]
  __int16 dwItem1_6; // [rsp+7Eh] [rbp-Bh]
  int v41; // [rsp+80h] [rbp-9h]
  _QWORD *v42; // [rsp+88h] [rbp-1h] BYREF
  LPCWSTR pszPrefix; // [rsp+90h] [rbp+7h] BYREF
  __int64 v44; // [rsp+98h] [rbp+Fh]
  __int64 v45; // [rsp+A0h] [rbp+17h]

  v26 = 0LL;
  if ( CDSA_Base<HANDLERINFO>::Create(&v26, 5) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      DataAccessCaches_InvalidateForLibrary(ppv);
      v8 = ppv;
      pszPrefix = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
      v44 = -1LL;
      v45 = -1LL;
      (*(void (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, &pszPrefix);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      *((_DWORD *)this + 18) = 1;
      v9 = (int *)*((_QWORD *)this + 2);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      for ( i = v10 - 1; i >= 0; --i )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
        punk = 0LL;
        v13 = ItemPtr;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
        if ( SHCreateItemFromIDList(
               *((LPCITEMIDLIST *)v13 + 1),
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&punk) >= 0 )
        {
          if ( a2 == 256 || a2 == 32 )
            _PopulateConstituentItems(v14, (struct HANDLERINFO *)v13);
          v35 = 0LL;
          if ( a2 == 4096 )
          {
            v15 = punk;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v35);
            ((void (__fastcall *)(IUnknown *, __int64 *))v15->lpVtbl[1].AddRef)(v15, &v35);
          }
          if ( (unsigned int)AreItemsEqualByPath(ppv, punk)
            || v35 && (unsigned int)AreItemsEqualByPath(ppv, v35)
            || pszPrefix && (unsigned int)_DoesPathMatchAnyConstituent(pszPrefix, (struct HANDLERINFO *)v13) )
          {
            if ( (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v26, v13) >= 0 )
              g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), i);
            if ( a2 == 256 || a2 == 128 || a2 == 32 || a2 == 64 )
            {
              dwItem1_6 = 0;
              dwItem1 = 10;
              dwItem1_2 = 15;
              v41 = 0;
              SHChangeNotify(0x4000000, 0, &dwItem1, 0LL);
              ppidl = 0LL;
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                dwItem2 = 0LL;
                if ( (int)SHILAliasTranslate(ppidl, v16, 4, (LPITEMIDLIST *)&dwItem2) >= 0 )
                {
                  v36 = 1441802LL;
                  v37 = 0;
                  if ( a2 == 256 || a2 == 32 )
                  {
                    CreateRefCountedObj<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>(&v42);
                    v17 = v42;
                    if ( v42 )
                    {
                      v18 = dwItem2;
                      dwItem2 = 0LL;
                      v19 = (void *)v42[1];
                      v42[1] = 0LL;
                      CoTaskMemFree(v19);
                      v17[1] = v18;
                      v27 = v17;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v27);
                      v29 = v36;
                      v28 = a2;
                      v30 = v37;
                      Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_6c470511894c5a25ab7593e9015e42b7_>(
                        v21,
                        v20,
                        v22,
                        (__int64)&v27);
                      (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
                      v23 = *v17;
                      v42 = 0LL;
                      (*(void (__fastcall **)(_QWORD *))(v23 + 16))(v17);
                    }
                  }
                  else
                  {
                    SHChangeNotify(0x4000000, 0x3000u, &v36, dwItem2);
                  }
                }
                v24 = (void *)dwItem2;
                dwItem2 = 0LL;
                CoTaskMemFree(v24);
              }
              v25 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v25);
            }
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v35);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
      }
      *((_DWORD *)this + 18) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
    }
    CDSA_Base<HANDLERINFO>::DestroyCallback(&v26, v7, 0LL);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  }
}
