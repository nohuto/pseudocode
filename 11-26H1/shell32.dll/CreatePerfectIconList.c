/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     SHCreateIconImageList
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NXZ
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CreatePerfectIconList(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rdi
  __int64 (__fastcall *v16)(void *, _QWORD, GUID *, struct IImageList **); // rbx
  int v17; // eax
  struct IImageList *v18; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v20; // ebx
  unsigned int v21; // esi
  int ImageList; // eax
  int v23; // eax
  struct IImageList *v24; // rcx
  struct IImageList *v25; // rcx
  void *v26; // rcx
  void *v28; // rcx
  struct IImageList *v29; // rcx
  struct IImageList *v30; // rcx
  void *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  const struct _GUID *v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  struct IImageList *v37; // [rsp+58h] [rbp-31h] BYREF
  struct IImageList *v38; // [rsp+60h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-21h] BYREF
  void *v40; // [rsp+70h] [rbp-19h] BYREF
  int v41; // [rsp+78h] [rbp-11h] BYREF
  int v42; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned int v43; // [rsp+80h] [rbp-9h] BYREF
  int v44; // [rsp+84h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2242LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10);
    v28 = ppvObj;
    if ( ppvObj )
    {
      ppvObj = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    return v12;
  }
  if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 80) )
  {
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13) + 80);
  }
  v41 = 0;
  v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          a1,
          0LL,
          1LL,
          &v41);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2253LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v14);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    return v12;
  }
  v38 = 0LL;
  v15 = ppvObj;
  v16 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  v17 = v16(v15, (unsigned int)v41, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v38);
  v12 = v17;
  if ( v17 < 0 )
  {
    v32 = 2256LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v17);
LABEL_53:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    goto LABEL_54;
  }
  v42 = 0;
  v44 = 0;
  v17 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v38->lpVtbl->GetIconSize)(v38, &v42, &v44);
  v12 = v17;
  if ( v17 < 0 )
  {
    v32 = 2260LL;
    goto LABEL_35;
  }
  v37 = 0LL;
  if ( a1 != v42 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    ImageList = CreateImageList(
                  &CLSID_SparseImageList,
                  (const IUnknown *)a1,
                  (const IID *)a1,
                  1u,
                  a2,
                  a3,
                  a4,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  (void **)&v37);
    v12 = ImageList;
    if ( ImageList >= 0 )
    {
      v43 = 0;
      ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v38->lpVtbl->GetImageCount)(v38, &v43);
      v12 = ImageList;
      if ( ImageList >= 0 )
      {
        ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v37->lpVtbl->SetImageCount)(v37, v43);
        v12 = ImageList;
        if ( ImageList >= 0 )
        {
          CopyOverlayTable(v38, v37);
          v40 = 0LL;
          v35 = CPrivateIconSparseCallback_CreateInstance(v34, &v40);
          v12 = v35;
          if ( v35 >= 0 )
          {
            v35 = ((__int64 (__fastcall *)(struct IImageList *, void *))v37->lpVtbl[1].Add)(v37, v40);
            v12 = v35;
            if ( v35 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
              goto LABEL_10;
            }
            v36 = 2280LL;
          }
          else
          {
            v36 = 2279LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v36,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)v35);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
LABEL_52:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          goto LABEL_53;
        }
        v33 = 2273LL;
      }
      else
      {
        v33 = 2272LL;
      }
    }
    else
    {
      v33 = 2267LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList);
    goto LABEL_52;
  }
  v18 = v38;
  if ( v38 )
  {
    ((void (__fastcall *)(struct IImageList *))v38->lpVtbl->AddRef)(v38);
    v40 = v37;
    v37 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  }
LABEL_10:
  StockImageIndex = Shell_GetStockImageIndex(3LL);
  v20 = Shell_GetStockImageIndex(0LL);
  v21 = Shell_GetStockImageIndex(172LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl) )
  {
    goto LABEL_24;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v37->lpVtbl[1].SetOverlayImage)(
                v37,
                v20,
                0LL);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v33 = 2299LL;
    goto LABEL_51;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v37->lpVtbl[1].SetOverlayImage)(
                v37,
                StockImageIndex,
                0LL);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v33 = 2300LL;
    goto LABEL_51;
  }
  v23 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v37->lpVtbl[1].SetOverlayImage)(v37, v21, 0LL);
  v12 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2301LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v23);
    v24 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      ((void (__fastcall *)(struct IImageList *))v24->lpVtbl->Release)(v24);
    }
    v25 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      ((void (__fastcall *)(struct IImageList *))v25->lpVtbl->Release)(v25);
    }
    v26 = ppvObj;
    if ( ppvObj )
    {
      ppvObj = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return v12;
  }
LABEL_24:
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v37->lpVtbl->QueryInterface)(
                v37,
                a5,
                a6);
  v12 = ImageList;
  if ( ImageList < 0 )
  {
    v33 = 2303LL;
    goto LABEL_51;
  }
  v29 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v29->lpVtbl->Release)(v29);
  }
  v30 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v30->lpVtbl->Release)(v30);
  }
  v31 = ppvObj;
  if ( ppvObj )
  {
    ppvObj = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
