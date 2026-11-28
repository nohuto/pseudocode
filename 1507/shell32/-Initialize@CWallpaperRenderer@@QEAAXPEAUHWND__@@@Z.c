/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1801380A0
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18006B270 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804BBA70 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18003908C (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006D200 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18012CD80 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18012D138 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180137594 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x18014EA88 (--0CAutoColorization@@QEAA@XZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180151968 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  CTranscodedImage *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  CMultimonWallpaperState *v8; // rbx
  unsigned int v9; // edx
  CAutoColorization *v10; // rax
  CAutoColorization *v11; // rax
  char *v12; // rax
  char *v13; // rbx
  const unsigned __int16 *v14; // rdx
  CMultimonWallpaperState *v15; // rcx
  unsigned int v16[4]; // [rsp+20h] [rbp-238h] BYREF
  int pvParam; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v18[20]; // [rsp+34h] [rbp-224h] BYREF
  LOGFONTW lf; // [rsp+48h] [rbp-210h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
      v5 = CTranscodedImage::CTranscodedImage(v4, -1);
    else
      v5 = 0LL;
    *((_QWORD *)this + 1) = v5;
    v6 = operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v6[1] = 0LL;
      v6[3] = 0LL;
      v6[4] = 0LL;
      *(_QWORD *)((char *)v6 + 564) = 0LL;
      v6[72] = 0LL;
      *((_BYTE *)v6 + 584) = 0;
      v6[74] = 0LL;
      v6[75] = 0LL;
      *((_WORD *)v6 + 304) = 0;
      *(_QWORD *)((char *)v6 + 612) = 0LL;
      *((_WORD *)v6 + 20) = 0;
      *((_DWORD *)v6 + 140) = 0;
      *v6 = &CResolutionSpecificMemoryCachedImage::`vftable';
      *((_DWORD *)v6 + 156) = 4;
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 9) = v6;
    if ( this != (CWallpaperRenderer *)-67LL )
      *((_BYTE *)this + 67) = 0;
    v7 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (CMultimonWallpaperState *)v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v7 + 1));
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)this + 2) = v8;
    if ( v8 && (int)CMultimonWallpaperState::Init(v8, (bool *)this + 67) < 0 )
    {
      v15 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v15 )
        CMultimonWallpaperState::`scalar deleting destructor'(v15, v9);
      *((_QWORD *)this + 2) = 0LL;
    }
    v10 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
      v11 = CAutoColorization::CAutoColorization(v10);
    else
      v11 = 0LL;
    *(_QWORD *)this = v11;
    v12 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v12[56] = 0;
      *(_QWORD *)(v12 + 60) = 0LL;
      *((_DWORD *)v12 + 17) = 4;
      *((_QWORD *)v12 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v12);
      SetRectEmpty((LPRECT)(v13 + 40));
    }
    else
    {
      v13 = 0LL;
    }
    *((_QWORD *)this + 11) = v13;
  }
  if ( CDesktopWatermark::s_WantWatermark() )
  {
    pvParam = 504;
    memset_0(v18, 0, 0x1F4uLL);
    if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
      *((_QWORD *)this + 7) = CreateFontIndirectW(&lf);
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(v16) )
    ReadWallpaperStyleFromReg(v16, v14);
  *((_DWORD *)this + 6) = v16[0];
  *((_QWORD *)this + 4) = a2;
}
