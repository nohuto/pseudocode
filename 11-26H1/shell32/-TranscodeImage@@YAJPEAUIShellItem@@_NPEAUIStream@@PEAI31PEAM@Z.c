/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180504234 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x1800F64CC (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180148A90 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18015389C (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x1801DD1E0 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18022091C (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180220A20 (-s_GetSharedComposition@CDesktopWallpaper@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x18024E8F4 (-EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180502878 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ @ 0x180503EC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QE.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x1805155CC (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5,
        bool a6,
        float *a7)
{
  float *v8; // r15
  int Instance; // edi
  char v10; // r13
  struct IWICBitmapSource *v11; // rcx
  char v12; // si
  char v13; // al
  unsigned int v14; // r14d
  int v15; // r12d
  unsigned int v16; // ebx
  int v17; // ecx
  unsigned int v18; // eax
  double v19; // xmm3_8
  double v20; // xmm1_8
  unsigned int v21; // eax
  int v22; // edx
  IWICBitmapSource *v23; // rbx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  HRESULT DefaultDevice; // esi
  std::_Ref_count_base *v27; // r15
  char v28; // si
  GUID *v29; // rdx
  float v30; // xmm1_4
  char v32; // [rsp+38h] [rbp-D0h]
  bool v33; // [rsp+3Ch] [rbp-CCh]
  _QWORD v36[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-98h]
  IWICBitmapSource *ppIDst; // [rsp+80h] [rbp-88h] BYREF
  IWICBitmapSource *pISrc; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v40; // [rsp+90h] [rbp-78h] BYREF
  struct IUnknown *v41; // [rsp+98h] [rbp-70h] BYREF
  int v42; // [rsp+A0h] [rbp-68h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-58h] BYREF
  struct IWICBitmapSource *v45; // [rsp+B8h] [rbp-50h] BYREF
  IWICBitmapSource *v46; // [rsp+C0h] [rbp-48h] BYREF
  struct IWICBitmapDecoder *v47; // [rsp+C8h] [rbp-40h] BYREF
  float v48; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-30h] BYREF
  struct IWICBitmapSource *v50; // [rsp+E0h] [rbp-28h] BYREF
  struct IWICBitmapFrameDecode *v51[2]; // [rsp+E8h] [rbp-20h] BYREF
  GUID v52; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v53; // [rsp+108h] [rbp+0h] BYREF
  __int64 v54; // [rsp+110h] [rbp+8h] BYREF
  IWICBitmapSource *v55; // [rsp+118h] [rbp+10h] BYREF
  struct IWICMetadataQueryReader *v56; // [rsp+120h] [rbp+18h] BYREF
  struct _GUID v57; // [rsp+128h] [rbp+20h] BYREF
  __int64 v58; // [rsp+138h] [rbp+30h] BYREF
  __int64 v59; // [rsp+140h] [rbp+38h] BYREF
  std::_Ref_count_base *v60[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v61; // [rsp+158h] [rbp+50h]
  GUID dstFormat; // [rsp+168h] [rbp+60h] BYREF
  __int128 v63; // [rsp+178h] [rbp+70h] BYREF
  __int128 v64; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v8 = a7;
  *(_QWORD *)&v52.Data1 = a7;
  v58 = 0LL;
  v59 = 0LL;
  v48 = 0.0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a7 )
    *a7 = 0.0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v10 = 0;
  v11 = 0LL;
  v45 = 0LL;
  v51[0] = 0LL;
  v47 = 0LL;
  v63 = 0LL;
  v12 = 0;
  v32 = 0;
  v33 = 0;
  if ( Instance < 0 )
    goto LABEL_27;
  pISrc = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IWICBitmapSource **))a1->lpVtbl->BindToHandler)(
               a1,
               0LL,
               &BHID_Stream,
               &GUID_0000000c_0000_0000_c000_000000000046,
               &pISrc);
  if ( Instance >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
    {
      ppIDst = 0LL;
      Instance = EnsureWicDecodableImageStream((struct IStream *)pISrc, (struct IStream **)&ppIDst);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                     ppv,
                     ppIDst,
                     0LL,
                     0LL,
                     &v47);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIDst);
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                   ppv,
                   pISrc,
                   0LL,
                   0LL,
                   &v47);
    }
    if ( Instance >= 0 )
    {
      if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))v47->lpVtbl->GetContainerFormat)(v47, &v63) >= 0
        && _(&v63, &GUID_ContainerFormatPng) )
      {
        v10 = 1;
      }
      LODWORD(v41) = 0;
      Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, struct IUnknown **))v47->lpVtbl->GetFrameCount)(
                   v47,
                   &v41);
      if ( Instance >= 0 )
      {
        if ( (_DWORD)v41 )
        {
          Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v47->lpVtbl->GetFrame)(
                       v47,
                       0LL,
                       v51);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v51[0]->lpVtbl->QueryInterface)(
                         v51[0],
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &v45);
            if ( Instance >= 0 )
            {
              v57 = 0LL;
              if ( ((int (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v45->lpVtbl->GetPixelFormat)(
                     v45,
                     &v57) >= 0 )
                v33 = IsWICPixelFormatHDR(&v57);
              ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v45->lpVtbl->GetResolution)(
                v45,
                &v58,
                &v59);
              v12 = 1;
              v32 = 1;
            }
          }
        }
        else
        {
          Instance = -2147418113;
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pISrc);
  v11 = v45;
  v13 = 0;
  if ( !v45 )
LABEL_27:
    v13 = 1;
  if ( Instance >= 0 )
  {
    if ( v13 )
    {
      Instance = -2147418113;
    }
    else
    {
      Instance = ValidateBitmapProportions(v11);
      v11 = v45;
    }
  }
  v50 = 0LL;
  v14 = -1;
  v15 = -1;
  v40 = 0;
  v42 = 0;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v11->lpVtbl->GetSize)(
                 v11,
                 &v40,
                 &v42);
    if ( Instance >= 0 )
    {
      v16 = -1;
      LODWORD(v41) = 0;
      LODWORD(ppIDst) = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Control Panel\\Desktop",
             L"MaxVirtualDesktopDimension",
             (unsigned int *)&v41) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", (unsigned int *)&ppIDst) < 0 )
      {
        v17 = v40;
        v15 = v42;
      }
      else
      {
        v17 = v40;
        v15 = v42;
        v18 = (int)fmax(
                     (double)(int)ppIDst * ((double)(int)v40 / (double)v42),
                     (double)(int)ppIDst / ((double)(int)v40 / (double)v42));
        if ( (unsigned int)v41 > v18 )
          v18 = (unsigned int)v41;
        if ( v18 != -1 )
          v16 = v18;
      }
      if ( v17 > v16 || v15 > v16 )
      {
        v20 = (double)(int)v16;
        v14 = v16;
        if ( v16 >= (int)((double)(int)v16 / (double)v15 * (double)v17) )
          v14 = (int)((double)(int)v16 / (double)v15 * (double)v17);
        v19 = (double)v15;
        v21 = (int)(v20 / (double)v17 * (double)v15);
        v15 = v16;
        if ( v16 >= v21 )
          v15 = (int)(v20 / (double)v17 * v19);
        if ( v14 <= 1 )
          v14 = 1;
        if ( (unsigned int)v15 <= 1 )
          v15 = 1;
        pISrc = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource **))ppv->lpVtbl->CreateBitmapScaler)(
                     ppv,
                     &pISrc);
        if ( Instance >= 0 )
        {
          if ( _(&v63, &GUID_ContainerFormatJpeg) || (v22 = 3, v40 / v14 < 2) )
            v22 = 1;
          Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, struct IWICBitmapSource *, _QWORD, _QWORD, int))pISrc->lpVtbl[1].QueryInterface)(
                       pISrc,
                       v45,
                       v14,
                       (unsigned int)v15,
                       v22);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *, struct IWICBitmapSource **))pISrc->lpVtbl->QueryInterface)(
                         pISrc,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &v50);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pISrc);
      }
      else
      {
        v14 = v17;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v45->lpVtbl->QueryInterface)(
                     v45,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &v50);
      }
    }
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&pISrc, (__int64 *)&v50);
  v56 = 0LL;
  if ( Instance < 0
    || !WICIsOrientationSupported(v47)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v51[0]->lpVtbl->GetMetadataQueryReader)(
         v51[0],
         &v56) < 0
    || (ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL),
        Instance = WICCreateCachedOrientedBitmapSource(ppv, v50, v56, &pISrc),
        Instance < 0) )
  {
    v23 = pISrc;
    goto LABEL_71;
  }
  LODWORD(v41) = 0;
  LODWORD(ppIDst) = 0;
  v23 = pISrc;
  Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, struct IUnknown **, IWICBitmapSource **))pISrc->lpVtbl->GetSize)(
               pISrc,
               &v41,
               &ppIDst);
  if ( Instance >= 0 )
  {
    v24 = v40;
    if ( (unsigned int)v41 < (unsigned int)ppIDst )
      goto LABEL_68;
    if ( v40 <= v42 )
    {
LABEL_69:
      v40 = v42;
      v42 = v24;
      v25 = v14;
      v14 = v15;
      v15 = v25;
      goto LABEL_71;
    }
    if ( (unsigned int)v41 <= (unsigned int)ppIDst )
    {
LABEL_68:
      if ( v40 >= v42 )
        goto LABEL_69;
    }
  }
LABEL_71:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v46, (__int64 *)&pISrc);
  if ( Instance < 0 || !v12 )
    goto LABEL_93;
  if ( !v33 )
  {
LABEL_92:
    ATL::AtlComPtrAssign((struct IUnknown **)&v46, 0LL);
    Instance = ColorCorrectImageWithWIC(ppv, v51[0], (struct IWICColorTransform *)v23, &v46);
    goto LABEL_93;
  }
  DefaultDevice = -2147467259;
  CDesktopWallpaper::s_GetSharedComposition(v60);
  v27 = v60[0];
  if ( v60[0] )
  {
    v64 = 0LL;
    DefaultDevice = ((__int64 (__fastcall *)(IWICBitmapSource *, __int128 *))v23->lpVtbl->GetPixelFormat)(v23, &v64);
    if ( DefaultDevice >= 0 )
    {
      ppIDst = 0LL;
      if ( _(&v64, &GUID_WICPixelFormat64bppRGBAHalf) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, (struct IUnknown *)v23);
      }
      else
      {
        DefaultDevice = WICConvertBitmapSource(&GUID_WICPixelFormat64bppRGBAHalf, v23, &ppIDst);
        if ( DefaultDevice < 0 )
        {
LABEL_85:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIDst);
          goto LABEL_86;
        }
      }
      v57 = 0LL;
      DefaultDevice = Composition::GetDefaultDevice(v27, &v57);
      if ( DefaultDevice >= 0 )
      {
        v41 = 0LL;
        DefaultDevice = HDRToneMap(
                          (unsigned int)&v57,
                          (_DWORD)ppv,
                          (unsigned int)&v48,
                          (_DWORD)ppIDst,
                          FLOAT_80_0,
                          (__int64)&v41);
        if ( DefaultDevice >= 0 )
          ATL::AtlComPtrAssign((struct IUnknown **)&v46, v41);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
      }
      if ( *(_QWORD *)v57.Data4 )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v57.Data4);
      goto LABEL_85;
    }
  }
LABEL_86:
  if ( DefaultDevice >= 0 )
  {
    v28 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x286,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)DefaultDevice);
    v28 = v32;
  }
  if ( v60[1] )
    std::_Ref_count_base::_Decref(v60[1]);
  v8 = *(float **)&v52.Data1;
  if ( v28 )
    goto LABEL_92;
LABEL_93:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v55, (__int64 *)&v46);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( Instance >= 0 )
  {
    v52 = 0LL;
    Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *))v46->lpVtbl->GetPixelFormat)(v46, &v52);
    if ( Instance >= 0 )
    {
      if ( v10 || _(&v52, &GUID_WICPixelFormat8bppGray) || _(&v52, &GUID_WICPixelFormat24bppRGB) )
      {
        dstFormat = v52;
      }
      else
      {
        if ( _(&v52, &GUID_WICPixelFormatBlackWhite)
          || _(&v52, &GUID_WICPixelFormat2bppGray)
          || _(&v52, &GUID_WICPixelFormat4bppGray) )
        {
          dstFormat = GUID_WICPixelFormat8bppGray;
        }
        ATL::AtlComPtrAssign((struct IUnknown **)&v55, 0LL);
        Instance = WICConvertBitmapSource(&dstFormat, v46, &v55);
      }
    }
  }
  v54 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v54);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v54 + 112LL))(v54, a3);
  }
  v49 = 0LL;
  if ( Instance >= 0 )
  {
    v29 = &GUID_ContainerFormatPng;
    if ( !v10 )
      v29 = &GUID_ContainerFormatJpeg;
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
                 ppv,
                 v29,
                 &GUID_VendorMicrosoft,
                 &v49);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, v54, 2LL);
  }
  v44 = 0LL;
  v53 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v49 + 80LL))(v49, &v44, &v53);
    if ( Instance >= 0 )
    {
      if ( v10 )
        goto LABEL_122;
      v30 = *(float *)&dword_18072A6FC;
      if ( *(float *)&dword_18072A6FC == 0.0 )
      {
        LODWORD(ppIDst) = 0;
        if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", (unsigned int *)&ppIDst) < 0 )
        {
          v30 = FLOAT_85_0;
        }
        else
        {
          v30 = fmaxf((float)(int)ppIDst, 60.0);
          if ( v30 > 100.0 )
            v30 = FLOAT_100_0;
        }
        dword_18072A6FC = LODWORD(v30);
      }
      v36[0] = 0LL;
      v36[1] = 0LL;
      v37 = 0LL;
      v36[2] = L"ImageQuality";
      *(_OWORD *)v60 = 0LL;
      v61 = 0LL;
      LOWORD(v60[0]) = 4;
      *(float *)&v60[1] = v30 / 100.0;
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, std::_Ref_count_base **))(*(_QWORD *)v53 + 32LL))(
                   v53,
                   1LL,
                   v36,
                   v60);
      if ( Instance >= 0 )
      {
LABEL_122:
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 24LL))(v44, v53);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 40LL))(v44);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v44 + 32LL))(
                         v44,
                         v14,
                         (unsigned int)v15);
            if ( Instance >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v44 + 48LL))(v44, &dstFormat);
              if ( !v10 )
              {
                ppIDst = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource **))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       &ppIDst) >= 0
                  && ((int (__fastcall *)(IWICBitmapSource *, __int64))ppIDst->lpVtbl->GetResolution)(ppIDst, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, IWICBitmapSource **))(*(_QWORD *)v44 + 56LL))(
                    v44,
                    1LL,
                    &ppIDst);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIDst);
              }
              Instance = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v44 + 88LL))(
                           v44,
                           v55,
                           0LL);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 96LL))(v44);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49);
                  if ( Instance >= 0 )
                  {
                    if ( a4 )
                      *a4 = v40;
                    if ( a5 )
                      *a5 = v42;
                    if ( v8 )
                    {
                      if ( v33 && v48 > 0.0 )
                        *v8 = v48;
                      else
                        *v8 = 80.0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v53);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v54);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v55);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v46);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pISrc);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v50);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v51);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v45);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
