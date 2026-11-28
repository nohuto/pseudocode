/*
 * XREFs of ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x1804FFBF4
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1800F6464 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x1805155CC (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CTranscodedImage::EnsureHDRToneMappedImage(
        CMemoryCachedImage *a1,
        const WCHAR *a2,
        float a3,
        int a4,
        float a5,
        __int64 *a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  HRESULT v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 *v25; // rcx
  __int64 v26; // rax
  HRESULT v27; // eax
  __int64 v28; // rdx
  IStream *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 *v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rax
  int pstmTemplate; // [rsp+28h] [rbp-E0h]
  int v42[2]; // [rsp+48h] [rbp-C0h] BYREF
  IStream *v43; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v47; // [rsp+70h] [rbp-98h] BYREF
  __int64 v48; // [rsp+78h] [rbp-90h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v51; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v52; // [rsp+90h] [rbp-78h] BYREF
  int v53[2]; // [rsp+98h] [rbp-70h] BYREF
  float v54; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v56; // [rsp+B0h] [rbp-58h]
  unsigned int v57; // [rsp+B4h] [rbp-54h]
  WCHAR pszPath[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v54 = a3;
  *a6 = 0LL;
  v9 = CMemoryCachedImage::EnsureWICImagingFactory(a1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ppstm = 0LL;
    if ( v54 <= a5 || (float)((float)(v54 - a5) / v54) <= 0.1 )
    {
      ppstm = 0LL;
      v11 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 1925LL;
        goto LABEL_10;
      }
LABEL_58:
      v11 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(ppstm, 0LL, 0LL, 0LL);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 1928LL;
        goto LABEL_10;
      }
      *(_QWORD *)v53 = 0LL;
      v34 = (__int64 *)*((_QWORD *)a1 + 4);
      v35 = *v34;
      *(_QWORD *)v53 = 0LL;
      v36 = (*(__int64 (__fastcall **)(__int64 *, IStream *, _QWORD, _QWORD, int *))(v35 + 32))(
              v34,
              ppstm,
              0LL,
              0LL,
              v53);
      v10 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x791,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v36);
LABEL_62:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v53);
        goto LABEL_67;
      }
      v52 = 0LL;
      v37 = **(_QWORD **)v53;
      v52 = 0LL;
      v38 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v37 + 104))(*(_QWORD *)v53, 0LL, &v52);
      v10 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x794,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v38);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
        goto LABEL_62;
      }
      v39 = v52;
      v52 = 0LL;
      *a6 = v39;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v53);
LABEL_66:
      v10 = 0;
      goto LABEL_67;
    }
    pstmTemplate = (int)a5;
    v11 = StringCchPrintfW(pszPath, 0x104uLL, L"%s_HDR_%5.5d", (char *)a1 + 612, pstmTemplate);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 1815LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
LABEL_67:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
      return v10;
    }
    if ( PathFileExistsW(pszPath) )
    {
      ppstm = 0LL;
      v11 = SHCreateStreamOnFileEx(pszPath, 0, 0x80u, 0, 0LL, &ppstm);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 1826LL;
        goto LABEL_10;
      }
      goto LABEL_58;
    }
    v43 = 0LL;
    v13 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &v43);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72D,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v13);
LABEL_13:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v43);
      goto LABEL_67;
    }
    *(_QWORD *)v42 = 0LL;
    v14 = (__int64 *)*((_QWORD *)a1 + 4);
    v15 = *v14;
    *(_QWORD *)v42 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, IStream *, _QWORD, _QWORD, int *))(v15 + 32))(v14, v43, 0LL, 0LL, v42);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x734,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v42);
      goto LABEL_13;
    }
    v45 = 0LL;
    v17 = **(_QWORD **)v42;
    v45 = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v17 + 104))(*(_QWORD *)v42, 0LL, &v45);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x737,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
LABEL_19:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
      goto LABEL_16;
    }
    v44 = 0LL;
    v19 = (__int64 *)*((_QWORD *)a1 + 4);
    v20 = *v19;
    v44 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v20 + 80))(v19, &v44);
    v10 = v21;
    if ( v21 < 0 )
    {
      v22 = 1850LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v21);
LABEL_23:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
      goto LABEL_19;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v44 + 64LL))(
            v44,
            v45,
            &GUID_WICPixelFormat64bppRGBAHalf,
            0LL,
            0LL,
            0LL,
            0);
    v10 = v21;
    if ( v21 < 0 )
    {
      v22 = 1859LL;
      goto LABEL_22;
    }
    v46 = 0LL;
    v23 = HDRToneMap(a4, *((_QWORD *)a1 + 4), (unsigned int)&v54, v44, LODWORD(a5), (__int64)&v46);
    v10 = v23;
    if ( v23 < 0 )
    {
      v24 = 1868LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v23);
LABEL_29:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
      goto LABEL_23;
    }
    v50 = 0;
    v51 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v46 + 24LL))(v46, &v50, &v51);
    v10 = v23;
    if ( v23 < 0 )
    {
      v24 = 1872LL;
      goto LABEL_28;
    }
    v47 = 0LL;
    v25 = (__int64 *)*((_QWORD *)a1 + 4);
    v26 = *v25;
    v47 = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 **))(v26 + 64))(
            v25,
            &GUID_ContainerFormatWmp,
            &GUID_VendorMicrosoftBuiltIn,
            &v47);
    v10 = v27;
    if ( v27 >= 0 )
    {
      v29 = ppstm;
      ppstm = 0LL;
      if ( v29 )
        ((void (__fastcall *)(IStream *))v29->lpVtbl->Release)(v29);
      v27 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &ppstm);
      v10 = v27;
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*v47 + 24))(v47, ppstm, 2LL);
        v10 = v27;
        if ( v27 >= 0 )
        {
          v48 = 0LL;
          v30 = *v47;
          v48 = 0LL;
          v31 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v30 + 80))(v47, &v48, 0LL);
          v10 = v31;
          if ( v31 >= 0 )
          {
            v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 24LL))(v48, 0LL);
            v10 = v31;
            if ( v31 >= 0 )
            {
              v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v48 + 32LL))(v48, v50, v51);
              v10 = v31;
              if ( v31 >= 0 )
              {
                v55 = 0LL;
                v56 = v50;
                v57 = v51;
                v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v48 + 88LL))(v48, v46, &v55);
                v10 = v31;
                if ( v31 >= 0 )
                {
                  v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 96LL))(v48);
                  v10 = v31;
                  if ( v31 >= 0 )
                  {
                    v31 = (*(__int64 (__fastcall **)(__int64 *))(*v47 + 88))(v47);
                    v10 = v31;
                    if ( v31 >= 0 )
                    {
                      ((void (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
                      v33 = v46;
                      v46 = 0LL;
                      *a6 = v33;
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v42);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v43);
                      goto LABEL_66;
                    }
                    v32 = 1908LL;
                  }
                  else
                  {
                    v32 = 1906LL;
                  }
                }
                else
                {
                  v32 = 1904LL;
                }
              }
              else
              {
                v32 = 1899LL;
              }
            }
            else
            {
              v32 = 1897LL;
            }
          }
          else
          {
            v32 = 1895LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v31);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
          goto LABEL_35;
        }
        v28 = 1890LL;
      }
      else
      {
        v28 = 1886LL;
      }
    }
    else
    {
      v28 = 1878LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
LABEL_35:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x709,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
