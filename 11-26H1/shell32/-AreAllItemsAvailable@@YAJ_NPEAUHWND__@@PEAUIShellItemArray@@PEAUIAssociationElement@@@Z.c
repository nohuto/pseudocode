/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x180070100
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x1800700F0 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18006A35C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x18006FC60 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006FF00 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006FFA8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_18006FFA8.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180070004 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180070004.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180070038 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x180070C8C (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ @ 0x1800B3320 (--1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x18021C8AC (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180419B44 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ @ 0x180419D10 (--1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x18041A234 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x18041B7A0 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3, struct IAssociationElement *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  int UnavailableCloudFileItems; // eax
  struct IShellItemArray *v12; // rcx
  struct IShellItemArray *v14; // rcx
  int v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // r14d
  struct IShellItemArray *v18; // rdi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int StorageProviderDisplayName; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64 *); // rbx
  int v24; // eax
  __int64 v25; // r8
  bool v26; // bl
  int v27; // eax
  __int64 v28; // rdx
  bool v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h] BYREF
  HWND v31; // [rsp+40h] [rbp-C0h]
  unsigned int v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  struct IShellItemArray *v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  void **v45; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v46[272]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v47; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v48[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v49[42]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v45,
    (__int64)"AreAllItemsAvailable");
  v45 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)&v45);
  v38 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v38);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x312,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8);
LABEL_7:
    v45 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v45);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v48);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v47);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v46);
    return v9;
  }
  LODWORD(v37) = 0;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, a4, v10, (enum ItemUnavailabilityReason *)&v37, &v35);
  v9 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x316,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems);
    v14 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v14->lpVtbl->Release)(v14);
    }
    goto LABEL_7;
  }
  v36 = 0;
  if ( !v35 )
    goto LABEL_4;
  v15 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v35->lpVtbl->GetCount)(v35, &v36);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31A,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_4;
  }
  if ( !v36 )
  {
LABEL_4:
    FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)&v45, v37, 0);
    v12 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v12->lpVtbl->Release)(v12);
    }
    v9 = 0;
    goto LABEL_7;
  }
  v16 = -2144927678;
  v17 = v37;
  if ( a2 || a1 )
  {
    v37 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v18 = v35;
    GetItemAt = v35->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(
                                   v18,
                                   0LL,
                                   &v37);
    v21 = retaddr;
    if ( StorageProviderDisplayName < 0 )
    {
      v28 = 805LL;
    }
    else
    {
      v22 = v37;
      v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
      v43 = -1LL;
      v44 = -1LL;
      StorageProviderDisplayName = v23(v22, 0LL, &v42);
      v21 = retaddr;
      if ( StorageProviderDisplayName < 0 )
      {
        v28 = 806LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
        v40 = -1LL;
        v41 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v37, &v39);
        v21 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v49);
          v49[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v49);
          v30 = v36;
          v31 = a2;
          v32 = v17;
          v33 = v39;
          v34 = v42;
          v29 = 0;
          v24 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v30, &v29);
          v26 = v29;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x32F,
              (int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v24);
          }
          else if ( v29 )
          {
            if ( (v17 & 0x40) == 0 )
            {
              v27 = FECommon_PerformCloudFilePinAction(a2, v35, 1LL);
              if ( v27 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x334,
                  (int)"shell\\shell32\\itemhelp.cpp",
                  (const char *)(unsigned int)v27);
            }
            if ( (v17 & 4) != 0 )
              v16 = 0;
          }
          LOBYTE(v25) = v26;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v49, v17, v25, v36);
          CloudFilesTelemetry::ItemsUnavailableDialog::~ItemsUnavailableDialog((CloudFilesTelemetry::ItemsUnavailableDialog *)v49);
          goto LABEL_27;
        }
        v28 = 807LL;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      v21,
      (void *)v28,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName);
LABEL_27:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  }
  FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)&v45, v17, v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  FileExplorerTelemetry::AreAllItemsAvailable::~AreAllItemsAvailable((FileExplorerTelemetry::AreAllItemsAvailable *)&v45);
  return v16;
}
