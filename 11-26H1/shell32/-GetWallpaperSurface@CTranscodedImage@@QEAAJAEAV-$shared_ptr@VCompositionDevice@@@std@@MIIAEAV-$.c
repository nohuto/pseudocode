/*
 * XREFs of ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800F1A4C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?SizeInt32@?$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F41C0 (-SizeInt32@-$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurfa.c)
 *     ??4?$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F5390 (--4-$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z @ 0x1800F63C0 (-CreateDrawingSurface@-$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionG.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1800F6464 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x1800F64CC (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F6588 (--$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180148A90 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180148B6C (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x1801D7A28 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x180225770 (--$-0AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Win.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180235B9C (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x1802451FC (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x1804FE7B4 (--$_Emplace_reallocate@AEBV-$shared_ptr@VWallpaperSurface@@@std@@@-$vector@V-$shared_ptr@VWallpa.c)
 *     ??$scope_exit@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@wil@@YA?A_P$$QEAV_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@Z @ 0x1804FE988 (--$scope_exit@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@wil@@YA-A_P$$QEAV_lambda_cc2e9768c2c7.c)
 *     ??0_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@QEAA@AEBU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@winrt@@@Z @ 0x1804FE9C0 (--0_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@QEAA@AEBU-$com_ptr@UICompositionDrawingSurfaceInte.c)
 *     ??1?$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAA@XZ @ 0x1804FEE00 (--1-$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAA@XZ.c)
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z @ 0x1804FFB50 (-DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_IN.c)
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x1804FFBF4 (-EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV-$shared_ptr@VCompositionDevice@@@std@.c)
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z @ 0x180500EE0 (-GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z.c)
 *     ?GetPlateauLuminance@@YAMM@Z @ 0x180501668 (-GetPlateauLuminance@@YAMM@Z.c)
 *     ?reset@?$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAAXXZ @ 0x180503F64 (-reset@-$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22 #try_helpers=1
__int64 __fastcall CTranscodedImage::GetWallpaperSurface(
        CMemoryCachedImage *this,
        _QWORD **a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        _QWORD *a6)
{
  float v6; // xmm2_4
  char v8; // r12
  bool v9; // r14
  float PlateauLuminance; // xmm6_4
  void *v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // rbx
  __int64 *v14; // r13
  __int64 v15; // rdi
  int v17; // eax
  struct IWICBitmapSource *v18; // rcx
  int ImageResources; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  bool v22; // r13
  __int64 *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  GUID *v27; // r8
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, struct IWICMetadataQueryReader **); // r14
  struct IWICMetadataQueryReader *v30; // rcx
  struct IWICBitmapSource *v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  struct IWICBitmapSource *v34; // rbx
  __int64 v35; // r14
  unsigned int v36; // ebx
  unsigned int v37; // ecx
  int v38; // r15d
  __int64 *v39; // rcx
  __int64 v40; // rax
  int v41; // r14d
  __int64 v42; // rdx
  int v43; // eax
  _RTL_CRITICAL_SECTION *v44; // r15
  __int64 v45; // rbx
  int v46; // eax
  unsigned int v47; // r14d
  __int64 v48; // rax
  int v49; // eax
  unsigned int v50; // r14d
  __int64 v51; // rax
  int v52; // eax
  unsigned int v53; // r14d
  const struct D2D_RECT_F *v54; // r9
  LPVOID v55; // rax
  __int64 v56; // rcx
  _QWORD *v57; // rdi
  _QWORD *v58; // rcx
  __int64 v59; // [rsp+40h] [rbp-348h] BYREF
  __int64 v60; // [rsp+48h] [rbp-340h] BYREF
  __int64 v61; // [rsp+50h] [rbp-338h] BYREF
  std::_Ref_count_base *v62[2]; // [rsp+58h] [rbp-330h] BYREF
  _QWORD **v63; // [rsp+68h] [rbp-320h]
  _QWORD *v64; // [rsp+70h] [rbp-318h]
  int v65[2]; // [rsp+78h] [rbp-310h] BYREF
  std::_Ref_count_base *Buf1; // [rsp+80h] [rbp-308h] BYREF
  struct IWICBitmapSource *v67; // [rsp+88h] [rbp-300h] BYREF
  ID2D1DeviceContext *v68; // [rsp+90h] [rbp-2F8h] BYREF
  struct IWICBitmapSource *v69; // [rsp+98h] [rbp-2F0h] BYREF
  _BYTE v70[8]; // [rsp+A0h] [rbp-2E8h] BYREF
  struct IWICMetadataQueryReader *v71; // [rsp+A8h] [rbp-2E0h] BYREF
  struct ID2D1Effect *v72; // [rsp+B0h] [rbp-2D8h] BYREF
  int v73; // [rsp+B8h] [rbp-2D0h] BYREF
  int v74; // [rsp+BCh] [rbp-2CCh] BYREF
  __int64 v75; // [rsp+C0h] [rbp-2C8h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-2C0h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-2B8h] BYREF
  __int128 Buf2; // [rsp+D8h] [rbp-2B0h] BYREF
  unsigned int v79; // [rsp+E8h] [rbp-2A0h] BYREF
  _BYTE v80[16]; // [rsp+F0h] [rbp-298h] BYREF
  struct _GUID v81; // [rsp+100h] [rbp-288h] BYREF
  unsigned __int16 v82[264]; // [rsp+110h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  LODWORD(v72) = a4;
  v63 = a2;
  v64 = a6;
  v8 = a4 || a5;
  v70[0] = v8;
  v9 = v6 >= 200.0 && *((_BYTE *)*a2 + 12);
  *(_QWORD *)&Buf2 = **a2;
  PlateauLuminance = *(float *)&FLOAT_80_0;
  v73 = FLOAT_80_0;
  LODWORD(v59) = 1117782016;
  if ( v9 )
  {
    if ( CTranscodedImage::GetHDRSourcePath(this, v82, a3, (float *)&v59) < 0 )
    {
      v9 = 0;
    }
    else
    {
      PlateauLuminance = GetPlateauLuminance(v6);
      v73 = LODWORD(PlateauLuminance);
    }
  }
  CTranscodedImage::RemoveInvalidSurfaces(this);
  v13 = (__int64 *)*((_QWORD *)this + 183);
  v14 = (__int64 *)*((_QWORD *)this + 184);
  while ( v13 != v14 )
  {
    v15 = *v13;
    if ( *(_BYTE *)(*v13 + 28) == v8 && *(float *)(v15 + 24) == PlateauLuminance )
    {
      Buf1 = **(std::_Ref_count_base ***)v15;
      if ( !memcmp_0(&Buf1, &Buf2, 8uLL) )
      {
        winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface2<winrt::Windows::UI::Composition::CompositionDrawingSurface>::SizeInt32(
          (__int64 *)(v15 + 16),
          &v77);
        if ( !v8 || (unsigned int)v77 >= (unsigned int)v72 && HIDWORD(v77) >= a5 )
        {
          std::shared_ptr<WallpaperSurface>::operator=(v64, v13);
          return 0LL;
        }
      }
    }
    v13 += 2;
  }
  v67 = 0LL;
  if ( !v9 )
    goto LABEL_28;
  v67 = 0LL;
  v17 = CTranscodedImage::EnsureHDRToneMappedImage(this, v82, v12, v63, LODWORD(PlateauLuminance), &v67);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x95B,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v17);
  v18 = v67;
  if ( !v67 )
  {
LABEL_28:
    ImageResources = CMemoryCachedImage::_CreateImageResources(this, v11);
    v20 = ImageResources;
    if ( ImageResources < 0 )
    {
      v21 = 2400LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageResources);
LABEL_73:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
      return v20;
    }
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=(&v67, *((_QWORD *)this + 3));
    v18 = v67;
  }
  v81 = 0LL;
  ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v18->lpVtbl->GetPixelFormat)(
                     v18,
                     &v81);
  v20 = ImageResources;
  if ( ImageResources < 0 )
  {
    v21 = 2406LL;
    goto LABEL_33;
  }
  v22 = IsWICPixelFormatHDR(&v81) && v9;
  ImageResources = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v20 = ImageResources;
  if ( ImageResources < 0 )
  {
    v21 = 2412LL;
    goto LABEL_33;
  }
  v69 = 0LL;
  v23 = (__int64 *)*((_QWORD *)this + 4);
  v24 = *v23;
  v69 = 0LL;
  v25 = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource **))(v24 + 80))(v23, &v69);
  v20 = v25;
  if ( v25 < 0 )
  {
    v26 = 2415LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v25);
LABEL_39:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    goto LABEL_73;
  }
  v27 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( !v22 )
    v27 = &GUID_WICPixelFormat32bppBGR;
  v25 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v69->lpVtbl[1].QueryInterface)(
          v69,
          v67,
          v27,
          0LL,
          0LL,
          0LL,
          0);
  v20 = v25;
  if ( v25 < 0 )
  {
    v26 = 2423LL;
    goto LABEL_38;
  }
  v71 = 0LL;
  if ( !WICIsOrientationSupported(*((struct IWICBitmapDecoder **)this + 2)) )
    goto LABEL_53;
  v28 = *((_QWORD *)this + 3);
  v29 = *(int (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v28 + 64LL);
  v30 = v71;
  v71 = 0LL;
  if ( v30 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *, struct IWICMetadataQueryReaderVtbl *))v30->lpVtbl->Release)(
      v30,
      v30->lpVtbl);
  if ( v29(v28, &v71) >= 0 )
  {
    v31 = v67;
    v67 = 0LL;
    if ( v31 )
      ((void (__fastcall *)(struct IWICBitmapSource *))v31->lpVtbl->Release)(v31);
    v32 = WICCreateOrientedBitmapSource(*((struct IWICImagingFactory **)this + 4), v69, v71, &v67);
    v20 = v32;
    if ( v32 < 0 )
    {
      v33 = 2433LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v32);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
      goto LABEL_39;
    }
  }
  else
  {
LABEL_53:
    v34 = v67;
    v67 = v69;
    if ( v69 )
      ((void (__fastcall *)(struct IWICBitmapSource *))v69->lpVtbl->AddRef)(v69);
    if ( v34 )
      ((void (__fastcall *)(struct IWICBitmapSource *))v34->lpVtbl->Release)(v34);
  }
  v79 = 0;
  v74 = 0;
  v32 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v67->lpVtbl->GetSize)(
          v67,
          &v79,
          &v74);
  v20 = v32;
  if ( v32 < 0 )
  {
    v33 = 2442LL;
    goto LABEL_52;
  }
  v35 = (__int64)*v63;
  v36 = *((_DWORD *)*v63 + 2);
  v60 = 0LL;
  if ( !v8 )
  {
    if ( v79 > v36 )
    {
      v37 = v74;
    }
    else
    {
      v37 = v74;
      if ( v74 <= v36 )
      {
        *(float *)&v60 = (float)(int)v79;
        *((float *)&v60 + 1) = (float)v74;
LABEL_75:
        v35 = (__int64)*v63;
        goto LABEL_81;
      }
    }
    v38 = v36;
    if ( v79 < v36 )
      v38 = v79;
    if ( v37 < v36 )
      v36 = v37;
    v68 = 0LL;
    v39 = (__int64 *)*((_QWORD *)this + 4);
    v40 = *v39;
    v68 = 0LL;
    v41 = (*(__int64 (__fastcall **)(__int64 *, ID2D1DeviceContext **))(v40 + 88))(v39, &v68);
    if ( v41 >= 0 )
    {
      v41 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v68 + 64LL))(
              v68,
              v67,
              (unsigned int)v38,
              v36,
              1);
      if ( v41 >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=(&v67, v68);
        *(float *)&v60 = (float)v38;
        *((float *)&v60 + 1) = (float)(int)v36;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
        goto LABEL_75;
      }
      v42 = 2461LL;
    }
    else
    {
      v42 = 2455LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v41);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    v20 = v41;
    goto LABEL_73;
  }
  v43 = v36;
  if ( (unsigned int)v72 < v36 )
    v43 = (int)v72;
  if ( a5 < v36 )
    v36 = a5;
  *(float *)&v60 = (float)v43;
  *((float *)&v60 + 1) = (float)(int)v36;
LABEL_81:
  v61 = 0LL;
  if ( &v61 != (__int64 *)(v35 + 72) )
  {
    v61 = *(_QWORD *)(v35 + 72);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(&v61);
  }
  v44 = (_RTL_CRITICAL_SECTION *)(v35 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(v35 + 32));
  v77 = v35 + 32;
  LODWORD(v72) = 3;
  LODWORD(v59) = v22 ? 10 : 87;
  winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
    (unsigned int)&v61,
    (unsigned int)&v76,
    (unsigned int)&v60,
    (unsigned int)&v59,
    (__int64)&v72);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v59,
    v76);
  v68 = 0LL;
  *(_QWORD *)v65 = 0LL;
  v45 = v59;
  v46 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ID2D1DeviceContext **, int *))(*(_QWORD *)v59 + 24LL))(
          v59,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v68,
          v65);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9BC,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v46);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v59);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v76);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v77);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v61);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    return v47;
  }
  v48 = _lambda_cc2e9768c2c7ac135e2737a2ed1b5100_::_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_(&Buf2, &v59);
  wil::scope_exit<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>(v80, v48);
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&Buf2);
  v75 = 0LL;
  v49 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, struct IWICBitmapSource *, _QWORD, __int64 *))(*(_QWORD *)v68 + 40LL))(
          v68,
          v67,
          0LL,
          &v75);
  v50 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C4,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v49);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v75);
    wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::~lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>(v80);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v59);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v76);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v77);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v61);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    return v50;
  }
  if ( !v8 )
  {
    *(float *)&Buf2 = (float)v65[0];
    *((float *)&Buf2 + 1) = (float)v65[1];
    *((float *)&Buf2 + 2) = (float)v65[0] + *(float *)&v60;
    *((float *)&Buf2 + 3) = (float)v65[1] + *((float *)&v60 + 1);
    *(_OWORD *)v62 = Buf2;
    (*(void (__fastcall **)(ID2D1DeviceContext *, __int64, std::_Ref_count_base **))(*(_QWORD *)v68 + 208LL))(
      v68,
      v75,
      v62);
LABEL_92:
    wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::reset(v80);
    v55 = operator new(0x48uLL);
    if ( v55 )
      v56 = std::_Ref_count_obj2<WallpaperSurface>::_Ref_count_obj2<WallpaperSurface>(
              (_DWORD)v55,
              (_DWORD)v63,
              (unsigned int)&v76,
              (unsigned int)&v73,
              (__int64)v70);
    else
      v56 = 0LL;
    v62[0] = (std::_Ref_count_base *)(v56 + 16);
    v62[1] = (std::_Ref_count_base *)v56;
    v57 = v64;
    std::shared_ptr<Composition>::operator=(v64, (__int64 *)v62);
    if ( v62[1] )
      std::_Ref_count_base::_Decref(v62[1]);
    v58 = (_QWORD *)*((_QWORD *)this + 184);
    if ( v58 == *((_QWORD **)this + 185) )
    {
      std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        (char *)this + 1464,
        *((_QWORD *)this + 184),
        v57);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v58, v57);
      *((_QWORD *)this + 184) += 16LL;
    }
    if ( v75 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::~lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>(v80);
    if ( v68 )
      (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v68 + 16LL))(v68);
    if ( v45 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v59);
    if ( v76 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v76);
    if ( v44 )
      LeaveCriticalSection(v44);
    if ( v61 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v61);
    if ( v71 )
      ((void (__fastcall *)(struct IWICMetadataQueryReader *))v71->lpVtbl->Release)(v71);
    if ( v69 )
      ((void (__fastcall *)(struct IWICBitmapSource *))v69->lpVtbl->Release)(v69);
    if ( v67 )
      ((void (__fastcall *)(struct IWICBitmapSource *))v67->lpVtbl->Release)(v67);
    return 0LL;
  }
  v72 = 0LL;
  v51 = *(_QWORD *)v68;
  v72 = 0LL;
  v52 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(v51 + 504))(
          v68,
          &CLSID_D2D1Tile,
          &v72);
  v53 = v52;
  if ( v52 >= 0 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v72 + 112LL))(
      v72,
      0LL,
      v75,
      1LL);
    (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v75 + 32LL))(v75, &Buf1);
    v62[0] = 0LL;
    v62[1] = Buf1;
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, std::_Ref_count_base **))(*(_QWORD *)v72 + 72LL))(
      v72,
      0LL,
      0LL,
      v62);
    *(float *)&Buf2 = (float)v65[0];
    *((float *)&Buf2 + 1) = (float)v65[1];
    ID2D1DeviceContext::DrawImage(
      v68,
      v72,
      (const struct D2D_POINT_2F *)&Buf2,
      v54,
      (enum D2D1_INTERPOLATION_MODE)16,
      D2D1_COMPOSITE_MODE_SOURCE_COPY);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v72);
    goto LABEL_92;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9CF,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v52);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v72);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v75);
  wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::~lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>(v80);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
  winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v59);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v76);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v77);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v61);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
  return v53;
}
