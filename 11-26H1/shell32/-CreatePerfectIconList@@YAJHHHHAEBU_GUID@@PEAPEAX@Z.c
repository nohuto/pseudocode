/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFC9C
 * Callers:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180061F24 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFB18 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateIconImageList @ 0x1800AFC70 (SHCreateIconImageList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1800B01A8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1801CE448 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NXZ @ 0x18021EA38 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B8848 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  void *v13; // rdi
  __int64 (__fastcall *v14)(void *, _QWORD, GUID *, struct IImageList **); // rbx
  int v15; // eax
  struct IImageList *v16; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v18; // ebx
  unsigned int v19; // esi
  int ImageList; // eax
  int v21; // eax
  struct IImageList *v22; // rcx
  struct IImageList *v23; // rcx
  void *v24; // rcx
  void *v26; // rcx
  struct IImageList *v27; // rcx
  struct IImageList *v28; // rcx
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  const struct _GUID *v32; // rcx
  int v33; // eax
  __int64 v34; // rdx
  struct IImageList *v35; // [rsp+58h] [rbp-31h] BYREF
  struct IImageList *v36; // [rsp+60h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-21h] BYREF
  void *v38; // [rsp+70h] [rbp-19h] BYREF
  int v39; // [rsp+78h] [rbp-11h] BYREF
  int v40; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned int v41; // [rsp+80h] [rbp-9h] BYREF
  int v42; // [rsp+84h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C2,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10);
    v26 = ppvObj;
    if ( ppvObj )
    {
      ppvObj = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return v11;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 80);
  v39 = 0;
  v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL,
          &v39);
  v11 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8CD,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v12);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    return v11;
  }
  v36 = 0LL;
  v13 = ppvObj;
  v14 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v15 = v14(v13, (unsigned int)v39, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v36);
  v11 = v15;
  if ( v15 < 0 )
  {
    v30 = 2256LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v15);
LABEL_53:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    goto LABEL_54;
  }
  v40 = 0;
  v42 = 0;
  v15 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v36->lpVtbl->GetIconSize)(v36, &v40, &v42);
  v11 = v15;
  if ( v15 < 0 )
  {
    v30 = 2260LL;
    goto LABEL_35;
  }
  v35 = 0LL;
  if ( a1 != v40 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    ImageList = CreateImageList(
                  &CLSID_SparseImageList,
                  a1,
                  a1,
                  1,
                  a2,
                  a3,
                  a4,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  (void **)&v35);
    v11 = ImageList;
    if ( ImageList >= 0 )
    {
      v41 = 0;
      ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v36->lpVtbl->GetImageCount)(v36, &v41);
      v11 = ImageList;
      if ( ImageList >= 0 )
      {
        ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v35->lpVtbl->SetImageCount)(v35, v41);
        v11 = ImageList;
        if ( ImageList >= 0 )
        {
          CopyOverlayTable(v36, v35);
          v38 = 0LL;
          v33 = CPrivateIconSparseCallback_CreateInstance(v32, &v38);
          v11 = v33;
          if ( v33 >= 0 )
          {
            v33 = ((__int64 (__fastcall *)(struct IImageList *, void *))v35->lpVtbl[1].Add)(v35, v38);
            v11 = v33;
            if ( v33 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
              goto LABEL_10;
            }
            v34 = 2280LL;
          }
          else
          {
            v34 = 2279LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)v33);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
LABEL_52:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          goto LABEL_53;
        }
        v31 = 2273LL;
      }
      else
      {
        v31 = 2272LL;
      }
    }
    else
    {
      v31 = 2267LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList);
    goto LABEL_52;
  }
  v16 = v36;
  if ( v36 )
  {
    ((void (__fastcall *)(struct IImageList *))v36->lpVtbl->AddRef)(v36);
    v38 = v35;
    v35 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  }
LABEL_10:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v18 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v19 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl) )
    goto LABEL_24;
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v35->lpVtbl[1].SetOverlayImage)(
                v35,
                v18,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v31 = 2299LL;
    goto LABEL_51;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v35->lpVtbl[1].SetOverlayImage)(
                v35,
                StockImageIndex,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v31 = 2300LL;
    goto LABEL_51;
  }
  v21 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v35->lpVtbl[1].SetOverlayImage)(v35, v19, 0LL);
  v11 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8FD,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v21);
    v22 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      ((void (__fastcall *)(struct IImageList *))v22->lpVtbl->Release)(v22);
    }
    v23 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      ((void (__fastcall *)(struct IImageList *))v23->lpVtbl->Release)(v23);
    }
    v24 = ppvObj;
    if ( ppvObj )
    {
      ppvObj = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return v11;
  }
LABEL_24:
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v35->lpVtbl->QueryInterface)(
                v35,
                a5,
                a6);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v31 = 2303LL;
    goto LABEL_51;
  }
  v27 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v27->lpVtbl->Release)(v27);
  }
  v28 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    ((void (__fastcall *)(struct IImageList *))v28->lpVtbl->Release)(v28);
  }
  v29 = ppvObj;
  if ( ppvObj )
  {
    ppvObj = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return 0LL;
}
