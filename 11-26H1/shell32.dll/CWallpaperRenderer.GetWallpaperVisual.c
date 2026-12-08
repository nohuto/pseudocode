/*
 * XREFs of ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callers:
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEAUHMONITOR__@@PEAM@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsWallpaperDisabledByTerminalServerClient
 *     McTemplateU0zqq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWallpaperRenderer::GetWallpaperVisual(__int64 a1, HMONITOR a2, _QWORD *a3)
{
  int v5; // ebx
  CTranscodedImage *v6; // r15
  HDPA *v7; // rcx
  struct CTranscodedImage *ImageForMonitor; // rax
  int v9; // r12d
  signed int v10; // r13d
  char v11; // si
  int v12; // eax
  unsigned int Size; // eax
  int ImageOrientation; // edx
  __int64 v15; // rcx
  int Path; // eax
  __int64 v17; // rdx
  std::_Ref_count_base *v18; // r14
  int DeviceForMonitor; // eax
  __int64 v20; // r8
  __int64 v22; // rcx
  int v23; // edx
  int v24; // r9d
  unsigned int v25; // eax
  int WallpaperSurface; // eax
  unsigned int v27; // r14d
  __int64 v28; // rcx
  signed int v29; // eax
  __int64 v30; // r8
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  __int64 v35; // rcx
  int v36; // ebx
  int SystemMetrics; // r14d
  int v38; // eax
  int v39; // ecx
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm1_4
  float v44; // xmm7_4
  float v45; // xmm0_4
  float v46; // xmm6_4
  int v47; // eax
  int v48; // ebx
  float v49; // xmm0_4
  float v50; // xmm1_4
  LPVOID v51; // rax
  __int64 v52; // rcx
  unsigned int v54; // [rsp+60h] [rbp-A8h] BYREF
  int v55; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v56[2]; // [rsp+68h] [rbp-A0h] BYREF
  HMONITOR v57; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v58; // [rsp+78h] [rbp-90h] BYREF
  int v59; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v60[24]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v61[2]; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v62[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v63[264]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v57 = a2;
  *(_OWORD *)v62 = 0LL;
  v58 = 0LL;
  if ( !(unsigned int)GetMonitorRects((__int64)a2, (__int64)&v58, 0LL) )
  {
LABEL_61:
    if ( v62[1] )
    {
      std::_Ref_count_base::_Decref(v62[1]);
    }
    return 2147942487LL;
  }
  v5 = 5;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    v5 = *(_DWORD *)(a1 + 24);
  }
  v55 = 1117782016;
  v6 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v7 = *(HDPA **)(a1 + 16);
    if ( !v7
      || (ImageForMonitor = CMultimonWallpaperState::GetImageForMonitor(v7, a2, (float *)&v55),
          (v6 = ImageForMonitor) == 0LL)
      || !*((_WORD *)ImageForMonitor + 20) )
    {
      v6 = *(CTranscodedImage **)(a1 + 8);
    }
  }
  v9 = 0;
  v56[1] = 0;
  v10 = 0;
  v54 = 0;
  v11 = 1;
  if ( v6 )
  {
    v12 = CTranscodedImage::_CheckForRetranscode(v6, 0LL, 0LL);
    if ( v12 >= 0 )
    {
      Size = CMemoryCachedImage::GetSize(v6, &v56[1], &v54);
      if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
                  retaddr,
                  2743LL,
                  (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)Size,
                  1u,
                  0x8000FFFF) < 0 )
      {
        v9 = v56[1];
        v10 = v54;
      }
      else
      {
        ImageOrientation = 0;
        v9 = v56[1];
        v10 = v54;
        if ( (unsigned int)(v5 - 3) <= 1 )
        {
          v15 = *(_QWORD *)(a1 + 16);
          if ( v15 )
          {
            v61[0] = __PAIR64__(v54, v56[1]);
            ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v15, (int *)v61, 0);
            if ( ImageOrientation == 3 )
            {
              v5 = 5;
            }
          }
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
          && v5 == 5
          && (*(_BYTE *)(a1 + 48) || ImageOrientation == 3) )
        {
          Path = CTranscodedImage::GetPath(v6, v63, 0x104u);
          if ( Path >= 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              McTemplateU0zqq_EtwEventWriteTransfer((__int64)retaddr, v17, v63, v9, v10);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              7934LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path);
          }
        }
        *(_OWORD *)v60 = 0LL;
        v18 = qword_1807247E8;
        if ( qword_1807247E8 )
        {
          _InterlockedAdd((volatile signed __int32 *)qword_1807247E8 + 2, 1u);
          v18 = qword_1807247E8;
        }
        v61[0] = CDesktopWallpaper::s_sharedComposition;
        v61[1] = v18;
        DeviceForMonitor = Composition::GetDeviceForMonitor(
                             (Composition *)CDesktopWallpaper::s_sharedComposition,
                             v57,
                             v60);
        LODWORD(v57) = DeviceForMonitor;
        if ( v18 )
        {
          std::_Ref_count_base::_Decref(v18);
          DeviceForMonitor = (int)v57;
        }
        if ( DeviceForMonitor < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7941LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)DeviceForMonitor);
          if ( *(_QWORD *)&v60[8] )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v60[8]);
          }
          if ( v62[1] )
          {
            std::_Ref_count_base::_Decref(v62[1]);
          }
          return (unsigned int)v57;
        }
        if ( v5 == 1 )
        {
          v22 = *(_QWORD *)(a1 + 16);
          if ( v22 )
          {
            v20 = *(unsigned int *)(v22 + 64);
            if ( (float)((float)v9 / (float)(int)v20) > 0.25
              || (v23 = *(_DWORD *)(v22 + 68), (float)((float)v10 / (float)v23) > 0.25) )
            {
              LODWORD(v57) = 0;
              v56[0] = 0;
              CalcMonitorTileOffset(&v58, v9, v10, (int *)&v57, (int *)v56);
              v24 = v58.right - v58.left - (_DWORD)v57;
              v25 = v58.bottom - v58.top - v56[0];
            }
            else
            {
              v24 = v20 + v9;
              v25 = v23 + v10;
            }
          }
          else
          {
            v24 = v58.right - v58.left;
            v25 = v58.bottom - v58.top;
          }
        }
        else
        {
          v24 = 0;
          v25 = 0;
        }
        WallpaperSurface = CTranscodedImage::GetWallpaperSurface(v6, v60, v20, v24, v25, v62);
        v27 = WallpaperSurface;
        if ( WallpaperSurface < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            8003LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)WallpaperSurface);
          if ( *(_QWORD *)&v60[8] )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v60[8]);
          }
          if ( v62[1] )
          {
            std::_Ref_count_base::_Decref(v62[1]);
          }
          return v27;
        }
        if ( *(_QWORD *)&v60[8] )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v60[8]);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2741LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  if ( v62[0] )
  {
    v61[0] = 0LL;
    v28 = *((_QWORD *)v62[0] + 2);
    *(_DWORD *)v60 = 0;
    *(_OWORD *)&v60[8] = 0LL;
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v28 + 64LL))(v28, v61);
    if ( v29 < 0 )
    {
      winrt::throw_hresult(v29, (unsigned int *)v60, v30);
    }
    LODWORD(v57) = 1056964608;
    v56[1] = 1056964608;
    v56[0] = 0;
    v55 = 0;
    v59 = 1065353216;
    if ( !v5 )
    {
      v54 = 0;
      goto LABEL_86;
    }
    v31 = v5 - 1;
    if ( !v31 )
    {
      v54 = 0;
      LODWORD(v57) = 0;
      v56[1] = 0;
      v56[0] = 0;
      v55 = 0;
      CalcMonitorTileOffset(&v58, v9, v10, (int *)v56, &v55);
      v49 = (float)(int)v56[0];
      v50 = (float)v55;
LABEL_80:
      *(float *)v56 = v49;
      v55 = LODWORD(v50);
LABEL_86:
      v51 = operator new(0x30uLL);
      *(_QWORD *)v60 = v51;
      if ( v51 )
      {
        v52 = std::_Ref_count_obj2<WallpaperVisual>::_Ref_count_obj2<WallpaperVisual>(
                (__int64)v51,
                (__int64)&v58,
                v62,
                (__int64)&v54,
                (int *)&v57,
                (int *)&v56[1],
                (int *)v56,
                &v55,
                (__int64)&v59);
      }
      else
      {
        v52 = 0LL;
      }
      *(_QWORD *)v60 = v52 + 16;
      *(_QWORD *)&v60[8] = v52;
      std::shared_ptr<Composition>::operator=(a3, (__int64 *)v60);
      if ( *(_QWORD *)&v60[8] )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v60[8]);
      }
      if ( v62[1] )
      {
        std::_Ref_count_base::_Decref(v62[1]);
      }
      return 0LL;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      v54 = 1;
      goto LABEL_86;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      v54 = 2;
      goto LABEL_86;
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
      v54 = 3;
      v56[1] = 1051372203;
      goto LABEL_86;
    }
    if ( v34 != 1 )
    {
      goto LABEL_61;
    }
    v54 = 0;
    LODWORD(v57) = 0;
    v56[1] = 0;
    *(_OWORD *)v60 = 0LL;
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v35 = *(_QWORD *)(a1 + 16);
      if ( v35 )
      {
        CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
          (CMultimonWallpaperState::CMultimonSpanLayout *)(v35 + 8),
          v9,
          v10,
          (struct tagRECT *)v60);
        v36 = *(_DWORD *)v60;
        SystemMetrics = *(_DWORD *)&v60[8] - *(_DWORD *)v60;
        v38 = *(_DWORD *)&v60[4];
        v39 = *(_DWORD *)&v60[12] - *(_DWORD *)&v60[4];
LABEL_69:
        v40 = (float)SystemMetrics / *(float *)v61;
        v41 = (float)v39 / *((float *)v61 + 1);
        if ( v11 )
        {
          v42 = fminf(v40, v41);
        }
        else
        {
          v42 = fmaxf(v40, v41);
        }
        v59 = LODWORD(v42);
        v43 = v42 * *((float *)v61 + 1);
        v44 = (float)((float)SystemMetrics - (float)(v42 * *(float *)v61)) * 0.5;
        if ( v11 )
        {
          v45 = FLOAT_2_0;
        }
        else
        {
          v45 = FLOAT_3_0;
        }
        v46 = (float)((float)v39 - v43) / v45;
        if ( v11 && *(_QWORD *)(a1 + 16) )
        {
          v47 = v38 - v58.top;
          v48 = v36 - v58.left;
        }
        else
        {
          v48 = GetSystemMetrics(76) - v58.left;
          v47 = GetSystemMetrics(77) - v58.top;
        }
        v49 = (float)v48 + v44;
        v50 = (float)v47 + v46;
        goto LABEL_80;
      }
    }
    else
    {
      v11 = 0;
    }
    SystemMetrics = GetSystemMetrics(78);
    v39 = GetSystemMetrics(79);
    v38 = *(_DWORD *)&v60[4];
    v36 = *(_DWORD *)v60;
    goto LABEL_69;
  }
  if ( v62[1] )
  {
    std::_Ref_count_base::_Decref(v62[1]);
  }
  return 2147549183LL;
}
