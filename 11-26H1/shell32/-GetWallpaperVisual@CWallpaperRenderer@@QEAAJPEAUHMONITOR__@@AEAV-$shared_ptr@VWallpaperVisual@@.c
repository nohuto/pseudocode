/*
 * XREFs of ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4
 * Callers:
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1800F90D0 (-GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800EAF84 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1800F25E4 (--$-0AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801356D8 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180157380 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x18017A250 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z @ 0x1801A815C (-GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z.c)
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1802213AC (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z @ 0x1804FF7E0 (-CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180501310 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x180504660 (McTemplateU0zqq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWallpaperRenderer::GetWallpaperVisual(__int64 a1, HMONITOR a2, __int64 a3)
{
  int v5; // ebx
  CTranscodedImage *v6; // r15
  CMultimonWallpaperState *v7; // rcx
  struct CTranscodedImage *ImageForMonitor; // rax
  int v9; // r12d
  signed int v10; // r13d
  char v11; // si
  int v12; // eax
  unsigned int Size; // eax
  int ImageOrientation; // edx
  __int64 v15; // rcx
  int Path; // eax
  int v17; // edx
  std::_Ref_count_base *v18; // r14
  int DeviceForMonitor; // eax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  int WallpaperSurface; // eax
  unsigned int v25; // r14d
  __int64 v26; // rcx
  int v27; // eax
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rcx
  int v33; // ebx
  int SystemMetrics; // r14d
  int v35; // eax
  int v36; // ecx
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm7_4
  float v42; // xmm0_4
  float v43; // xmm6_4
  int v44; // eax
  int v45; // ebx
  float v46; // xmm0_4
  float v47; // xmm1_4
  void *v48; // rax
  __int64 v49; // rcx
  unsigned int v51; // [rsp+60h] [rbp-A8h] BYREF
  int v52; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v53[2]; // [rsp+68h] [rbp-A0h] BYREF
  HMONITOR v54; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v55; // [rsp+78h] [rbp-90h] BYREF
  int v56; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v57[24]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v58[2]; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v59[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v60[264]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v54 = a2;
  *(_OWORD *)v59 = 0LL;
  v55 = 0LL;
  if ( !GetMonitorRects(a2, &v55, 0) )
  {
LABEL_61:
    if ( v59[1] )
      std::_Ref_count_base::_Decref(v59[1]);
    return 2147942487LL;
  }
  v5 = 5;
  if ( !*(_BYTE *)(a1 + 48) )
    v5 = *(_DWORD *)(a1 + 24);
  v52 = 1117782016;
  v6 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v7 = *(CMultimonWallpaperState **)(a1 + 16);
    if ( !v7
      || (ImageForMonitor = CMultimonWallpaperState::GetImageForMonitor(v7, a2, (float *)&v52),
          (v6 = ImageForMonitor) == 0LL)
      || !*((_WORD *)ImageForMonitor + 20) )
    {
      v6 = *(CTranscodedImage **)(a1 + 8);
    }
  }
  v9 = 0;
  v53[1] = 0;
  v10 = 0;
  v51 = 0;
  v11 = 1;
  if ( v6 )
  {
    v12 = CTranscodedImage::_CheckForRetranscode(v6, 0, 0);
    if ( v12 >= 0 )
    {
      Size = CMemoryCachedImage::GetSize(v6, &v53[1], &v51);
      if ( wil::details::in1diag3::Log_IfFailedWithExpected(
             retaddr,
             (void *)0xAB7,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)Size,
             1,
             0x8000FFFF) < 0 )
      {
        v9 = v53[1];
        v10 = v51;
      }
      else
      {
        ImageOrientation = 0;
        v9 = v53[1];
        v10 = v51;
        if ( (unsigned int)(v5 - 3) <= 1 )
        {
          v15 = *(_QWORD *)(a1 + 16);
          if ( v15 )
          {
            v58[0] = __PAIR64__(v51, v53[1]);
            ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v15, v58, 0LL);
            if ( ImageOrientation == 3 )
              v5 = 5;
          }
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
          && v5 == 5
          && (*(_BYTE *)(a1 + 48) || ImageOrientation == 3) )
        {
          Path = CTranscodedImage::GetPath(v6, v60, 0x104u);
          if ( Path >= 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McTemplateU0zqq_EtwEventWriteTransfer((_DWORD)retaddr, v17, (unsigned int)v60, v9, v10);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1EFE,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path);
          }
        }
        *(_OWORD *)v57 = 0LL;
        v18 = qword_1807247E8;
        if ( qword_1807247E8 )
        {
          _InterlockedAdd((volatile signed __int32 *)qword_1807247E8 + 2, 1u);
          v18 = qword_1807247E8;
        }
        v58[0] = CDesktopWallpaper::s_sharedComposition;
        v58[1] = v18;
        DeviceForMonitor = Composition::GetDeviceForMonitor(CDesktopWallpaper::s_sharedComposition, v54, v57);
        LODWORD(v54) = DeviceForMonitor;
        if ( v18 )
        {
          std::_Ref_count_base::_Decref(v18);
          DeviceForMonitor = (int)v54;
        }
        if ( DeviceForMonitor < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F05,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)DeviceForMonitor);
          if ( *(_QWORD *)&v57[8] )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57[8]);
          if ( v59[1] )
            std::_Ref_count_base::_Decref(v59[1]);
          return (unsigned int)v54;
        }
        if ( v5 == 1 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          if ( v21 )
          {
            if ( (float)((float)v9 / (float)*(int *)(v21 + 64)) > 0.25
              || (v22 = *(_DWORD *)(v21 + 68), (float)((float)v10 / (float)v22) > 0.25) )
            {
              LODWORD(v54) = 0;
              v53[0] = 0;
              CalcMonitorTileOffset(&v55, v9, v10, (int *)&v54, (int *)v53);
              v23 = v55.bottom - v55.top - v53[0];
            }
            else
            {
              v23 = v22 + v10;
            }
          }
          else
          {
            v23 = v55.bottom - v55.top;
          }
        }
        else
        {
          v23 = 0;
        }
        WallpaperSurface = CTranscodedImage::GetWallpaperSurface(v6, v23, (__int64)v59);
        v25 = WallpaperSurface;
        if ( WallpaperSurface < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F43,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)WallpaperSurface);
          if ( *(_QWORD *)&v57[8] )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57[8]);
          if ( v59[1] )
            std::_Ref_count_base::_Decref(v59[1]);
          return v25;
        }
        if ( *(_QWORD *)&v57[8] )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57[8]);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB5,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  if ( v59[0] )
  {
    v58[0] = 0LL;
    v26 = *((_QWORD *)v59[0] + 2);
    *(_DWORD *)v57 = 0;
    *(_OWORD *)&v57[8] = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 64LL))(v26, v58);
    if ( v27 < 0 )
      winrt::throw_hresult((unsigned int)v27, v57);
    LODWORD(v54) = 1056964608;
    v53[1] = 1056964608;
    v53[0] = 0;
    v52 = 0;
    v56 = 1065353216;
    if ( !v5 )
    {
      v51 = 0;
      goto LABEL_86;
    }
    v28 = v5 - 1;
    if ( !v28 )
    {
      v51 = 0;
      LODWORD(v54) = 0;
      v53[1] = 0;
      v53[0] = 0;
      v52 = 0;
      CalcMonitorTileOffset(&v55, v9, v10, (int *)v53, &v52);
      v46 = (float)(int)v53[0];
      v47 = (float)v52;
LABEL_80:
      *(float *)v53 = v46;
      v52 = LODWORD(v47);
LABEL_86:
      v48 = operator new(0x30uLL);
      *(_QWORD *)v57 = v48;
      if ( v48 )
        v49 = std::_Ref_count_obj2<WallpaperVisual>::_Ref_count_obj2<WallpaperVisual>(
                (_DWORD)v48,
                (unsigned int)&v55,
                (unsigned int)v59,
                (unsigned int)&v51,
                (__int64)&v54,
                (__int64)&v53[1],
                (__int64)v53,
                (__int64)&v52,
                (__int64)&v56);
      else
        v49 = 0LL;
      *(_QWORD *)v57 = v49 + 16;
      *(_QWORD *)&v57[8] = v49;
      std::shared_ptr<Composition>::operator=(a3, v57);
      if ( *(_QWORD *)&v57[8] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v57[8]);
      if ( v59[1] )
        std::_Ref_count_base::_Decref(v59[1]);
      return 0LL;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v51 = 1;
      goto LABEL_86;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v51 = 2;
      goto LABEL_86;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      v51 = 3;
      v53[1] = 1051372203;
      goto LABEL_86;
    }
    if ( v31 != 1 )
      goto LABEL_61;
    v51 = 0;
    LODWORD(v54) = 0;
    v53[1] = 0;
    *(_OWORD *)v57 = 0LL;
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v32 = *(_QWORD *)(a1 + 16);
      if ( v32 )
      {
        CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
          (CMultimonWallpaperState::CMultimonSpanLayout *)(v32 + 8),
          v9,
          v10,
          (struct tagRECT *)v57);
        v33 = *(_DWORD *)v57;
        SystemMetrics = *(_DWORD *)&v57[8] - *(_DWORD *)v57;
        v35 = *(_DWORD *)&v57[4];
        v36 = *(_DWORD *)&v57[12] - *(_DWORD *)&v57[4];
LABEL_69:
        v37 = (float)SystemMetrics / *(float *)v58;
        v38 = (float)v36 / *((float *)v58 + 1);
        if ( v11 )
          v39 = fminf(v37, v38);
        else
          v39 = fmaxf(v37, v38);
        v56 = LODWORD(v39);
        v40 = v39 * *((float *)v58 + 1);
        v41 = (float)((float)SystemMetrics - (float)(v39 * *(float *)v58)) * 0.5;
        if ( v11 )
          v42 = FLOAT_2_0;
        else
          v42 = FLOAT_3_0;
        v43 = (float)((float)v36 - v40) / v42;
        if ( v11 && *(_QWORD *)(a1 + 16) )
        {
          v44 = v35 - v55.top;
          v45 = v33 - v55.left;
        }
        else
        {
          v45 = GetSystemMetrics(76) - v55.left;
          v44 = GetSystemMetrics(77) - v55.top;
        }
        v46 = (float)v45 + v41;
        v47 = (float)v44 + v43;
        goto LABEL_80;
      }
    }
    else
    {
      v11 = 0;
    }
    SystemMetrics = GetSystemMetrics(78);
    v36 = GetSystemMetrics(79);
    v35 = *(_DWORD *)&v57[4];
    v33 = *(_DWORD *)v57;
    goto LABEL_69;
  }
  if ( v59[1] )
    std::_Ref_count_base::_Decref(v59[1]);
  return 2147549183LL;
}
