/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??0CPickerParameters@@QEAA@XZ
 *     ??1CPickerParameters@@QEAA@XZ
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        CStorageLibraryUI *this,
        unsigned int a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Storage::IStorageFolder **a5)
{
  _QWORD *v8; // rax
  char *v9; // r14
  __int64 *v10; // rax
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // rdi
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rsi
  int v19; // r8d
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  GUID *v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h]
  _QWORD v26[5]; // [rsp+58h] [rbp-A8h] BYREF
  GUID v27[12]; // [rsp+80h] [rbp-80h] BYREF

  v25 = a2;
  *a5 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3);
  v8 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v21);
  v9 = (char *)this + 96;
  v10 = Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(&v22, v8);
  v11 = *v10;
  *v10 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( *((_QWORD *)this + 12) )
  {
    CreateRefCountedObj<CCallerInformation,>((__int64 *)&v22);
    v13 = (__int64)v22;
    if ( v22 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a4, 0LL);
      v15 = WindowsGetStringRawBuffer(a3, 0LL);
      v12 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v13 + 8), v15, StringRawBuffer);
      if ( v12 >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v27);
        v12 = CStorageLibraryUI::s_InitializePickerParams(*((struct IShellItem **)this + 3), v27);
        if ( v12 >= 0 )
        {
          CreateRefCountedObj<CCallerInformation,>((__int64 *)&v22);
          v16 = (__int64)v22;
          if ( v22 )
          {
            CCallerInformation::CopyTo(
              (const unsigned __int16 **)(v13 + 8),
              (unsigned __int16 **)((unsigned __int64)v22->Data4 & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64)));
            v17 = *(_QWORD *)v9;
            v21 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            v23 = v16;
            v22 = v27;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
            v12 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
                    v17,
                    (__int64)&v22,
                    &v21);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            if ( v12 >= 0 )
            {
              v18 = v21;
              v24 = 0LL;
              v22 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
              v12 = CFilePickerInvoker::ShowAndPickSingle(v18, (HWND)v25, v19, &v24, &v22);
              if ( v12 >= 0 && v24 )
              {
                v26[0] = 0LL;
                v26[1] = 0LL;
                v26[2] = GetCurrentProcess();
                v26[3] = 0LL;
                CreateStorageItemFromShellItem(
                  v24,
                  (__int64)v26,
                  (__int64)&GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                  (__int64)a5);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)v9 + 40LL));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
          else
          {
            v12 = -2147024882;
          }
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        CPickerParameters::~CPickerParameters((CPickerParameters *)v27);
      }
    }
    else
    {
      v12 = -2147024882;
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  return (unsigned int)v12;
}
