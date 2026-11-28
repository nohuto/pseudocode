/*
 * XREFs of ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803DFFF0
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1801F5350 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800ABF44 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ImageList_CoCreateInstance @ 0x1800B0324 (ImageList_CoCreateInstance.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801C69A4 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6A10 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801DB778 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180235320 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F54B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::DrawNativeThumbnail(
        CItemThumbnail *this,
        HDC a2,
        struct tagPOINT a3,
        struct tagSIZE a4)
{
  int cx; // ebx
  LONG x; // r14d
  LONG y; // r15d
  int hDest; // r12d
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v14; // rdx
  const IUnknown *v15; // rdx
  const IID *v16; // r8
  HRESULT v17; // eax
  __int64 v18; // rdx
  HDC hdcSrc; // rsi
  HDC CompatibleDC; // rax
  HDC v21; // rdi
  void **v22; // rax
  int v23; // eax
  unsigned int v24; // r15d
  int v25; // r15d
  __int64 v26; // rdx
  __int64 i; // rdx
  void *v28; // [rsp+60h] [rbp-A0h] BYREF
  int yoriginDest[2]; // [rsp+68h] [rbp-98h]
  HDC v30; // [rsp+70h] [rbp-90h] BYREF
  HDC v31; // [rsp+78h] [rbp-88h] BYREF
  HGDIOBJ v32[2]; // [rsp+80h] [rbp-80h] BYREF
  HGDIOBJ v33[2]; // [rsp+90h] [rbp-70h] BYREF
  void *v34; // [rsp+A0h] [rbp-60h] BYREF
  void *v35; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v36[6]; // [rsp+B0h] [rbp-50h] BYREF
  HDC v37; // [rsp+C8h] [rbp-38h]
  LONG v38; // [rsp+D0h] [rbp-30h]
  LONG v39; // [rsp+D4h] [rbp-2Ch]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  int v44; // [rsp+F0h] [rbp-10h]
  struct tagSIZE v45; // [rsp+110h] [rbp+10h] BYREF
  void *ppv; // [rsp+118h] [rbp+18h] BYREF
  int wSrc[2]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  cx = a4.cx;
  x = a3.x;
  y = a3.y;
  *(_QWORD *)yoriginDest = (unsigned int)a3.y;
  hDest = a4.cy;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v10 = *((_QWORD *)this + 14);
  if ( !v10 || cx <= 0 || hDest <= 0 )
  {
    v14 = 2302LL;
    goto LABEL_47;
  }
  v34 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 24LL))(v10, &v34);
  if ( v11 < 0 )
  {
    v12 = 2306LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\thumbnailgen.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( v34 )
  {
    *(_QWORD *)wSrc = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 32LL))(*((_QWORD *)this + 14), wSrc);
    if ( v11 < 0 )
    {
      v12 = 2310LL;
      goto LABEL_6;
    }
    if ( wSrc[0] <= 0 || wSrc[1] <= 0 )
    {
      v14 = 2311LL;
      goto LABEL_47;
    }
    if ( *((_QWORD *)this + 15) )
    {
      ppv = 0LL;
      v17 = ImageList_CoCreateInstance(&CLSID_ImageList, v15, v16, &ppv);
      v11 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)ppv + 328LL))(
                ppv,
                (unsigned int)cx,
                (unsigned int)hDest,
                196640LL,
                1,
                1);
        v11 = v17;
        if ( v17 >= 0 )
        {
          v45.cx = 0;
          v17 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, struct tagSIZE *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  v34,
                  0LL,
                  &v45);
          v11 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, _QWORD, _QWORD, _DWORD))(*(_QWORD *)ppv + 336LL))(
                    ppv,
                    (unsigned int)v45.cx,
                    v34,
                    0LL,
                    *((_QWORD *)this + 15),
                    0);
            v11 = v17;
            if ( v17 >= 0 )
            {
              memset_0(v36, 0, 0x58uLL);
              v36[0] = 88;
              v36[4] = v45.cx;
              v37 = a2;
              v38 = x;
              v39 = y;
              v40 = cx;
              v41 = hDest;
              v42 = -16777216;
              v43 = -16777216;
              v44 = 393217;
              v11 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppv + 64LL))(ppv, v36);
              goto LABEL_25;
            }
            v18 = 2322LL;
          }
          else
          {
            v18 = 2321LL;
          }
        }
        else
        {
          v18 = 2318LL;
        }
      }
      else
      {
        v18 = 2317LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\shell32\\thumbnailgen.cpp",
        (const char *)(unsigned int)v17);
LABEL_25:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return (unsigned int)v11;
    }
    LODWORD(ppv) = 0;
    (*(void (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14), &ppv);
    hdcSrc = CreateCompatibleDC(a2);
    v31 = hdcSrc;
    CompatibleDC = CreateCompatibleDC(a2);
    v21 = CompatibleDC;
    v30 = CompatibleDC;
    if ( !hdcSrc || !CompatibleDC )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92A,
        (int)"shell\\shell32\\thumbnailgen.cpp",
        (const char *)0x80004005LL);
      goto LABEL_43;
    }
    v45.cx = cx;
    v45.cy = hDest;
    v35 = 0LL;
    v28 = 0LL;
    v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v28);
    v23 = Create32BitHBITMAP(a2, &v45, &v35, (HBITMAP *)v22);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x930,
        (int)"shell\\shell32\\thumbnailgen.cpp",
        (const char *)(unsigned int)v23);
LABEL_30:
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v28);
LABEL_44:
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v30);
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v31);
      return v24;
    }
    wil::SelectObject(v33, hdcSrc, v34);
    wil::SelectObject(v32, v21, v28);
    v25 = cx * hDest;
    memset_0(v35, 0, 4LL * cx * hDest);
    SetStretchBltMode(v21, 4);
    SetBrushOrgEx(v21, 0, 0, 0LL);
    if ( (_DWORD)ppv == 2 )
    {
      v24 = 0;
      v45.cx = 33488896;
      if ( !GdiAlphaBlend(v21, 0, 0, cx, hDest, hdcSrc, 0, 0, wSrc[0], wSrc[1], (BLENDFUNCTION)33488896) )
      {
LABEL_33:
        v26 = 2382LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (int)"shell\\shell32\\thumbnailgen.cpp",
          (const char *)0x80004005LL);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v32);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v33);
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v28);
LABEL_43:
        v24 = -2147467259;
        goto LABEL_44;
      }
    }
    else
    {
      if ( !StretchBlt(v21, 0, 0, cx, hDest, hdcSrc, 0, 0, wSrc[0], wSrc[1], 0xCC0020u) )
        goto LABEL_33;
      GdiFlush();
      for ( i = 0LL; (int)i < v25; i = (unsigned int)(i + 1) )
        *((_BYTE *)v35 + 4 * i + 3) = -1;
      v24 = 0;
    }
    GdiFlush();
    v45.cx = 33488896;
    if ( GdiAlphaBlend(a2, x, yoriginDest[0], cx, hDest, v21, 0, 0, cx, hDest, (BLENDFUNCTION)33488896) )
    {
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v32);
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v33);
      goto LABEL_30;
    }
    v26 = 2386LL;
    goto LABEL_40;
  }
  v14 = 2307LL;
LABEL_47:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\shell32\\thumbnailgen.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
