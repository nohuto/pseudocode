/*
 * XREFs of ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z @ 0x1802F4690
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800ABF44 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801C69A4 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6A10 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801DB778 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180235320 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     DragTargetLogicalToPhysical @ 0x1802F3BD0 (DragTargetLogicalToPhysical.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F54B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CDragDropHelper::RescaleDragImageForTargetMonitor(CDragDropHelper *this, bool *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // esi
  int wSrc; // r12d
  int hSrc; // r15d
  int v11; // edi
  HDC hdcSrc; // rdi
  HDC v13; // rax
  HDC v14; // rbx
  HBITMAP Bitmap; // rax
  void **v16; // rax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // esi
  void *v21; // rcx
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  int v25; // ecx
  int hDest[2]; // [rsp+60h] [rbp-49h] BYREF
  BLENDFUNCTION v27; // [rsp+68h] [rbp-41h]
  HGDIOBJ h; // [rsp+70h] [rbp-39h] BYREF
  HDC v29; // [rsp+78h] [rbp-31h] BYREF
  HDC CompatibleDC; // [rsp+80h] [rbp-29h] BYREF
  HBITMAP v31; // [rsp+88h] [rbp-21h] BYREF
  HGDIOBJ v32[2]; // [rsp+90h] [rbp-19h] BYREF
  HGDIOBJ v33[2]; // [rsp+A0h] [rbp-9h] BYREF
  HGDIOBJ v34[2]; // [rsp+B0h] [rbp+7h] BYREF
  void *v35; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  if ( a2 )
    *a2 = 0;
  if ( *((_DWORD *)this + 46)
    && *((_QWORD *)this + 11)
    && *((_QWORD *)this + 8)
    && *((int *)this + 18) > 0
    && *((int *)this + 19) > 0 )
  {
    v4 = DragTargetLogicalToPhysical(*((HWND *)this + 3));
    v5 = v4;
    if ( v4 <= 0 )
    {
      v6 = 790LL;
LABEL_10:
      v7 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)0x80004005LL);
      return v7;
    }
    wSrc = *((_DWORD *)this + 18);
    hSrc = *((_DWORD *)this + 19);
    *(_QWORD *)hDest = 0LL;
    if ( wSrc < hSrc )
    {
      hDest[1] = v4;
      v11 = v4;
      v5 = MulDiv(wSrc, v4, hSrc);
      hDest[0] = v5;
    }
    else
    {
      hDest[0] = v4;
      v11 = MulDiv(hSrc, v4, wSrc);
      hDest[1] = v11;
    }
    if ( v5 <= 0 || v11 <= 0 )
    {
      v6 = 807LL;
      goto LABEL_10;
    }
    if ( v5 != wSrc || v11 != hSrc )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      v13 = CreateCompatibleDC(0LL);
      v29 = v13;
      v14 = v13;
      if ( !CompatibleDC || !v13 )
      {
        v7 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x330,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)0x80004005LL);
        goto LABEL_40;
      }
      Bitmap = CreateBitmap(1, 1, 1u, 1u, 0LL);
      v31 = Bitmap;
      if ( !Bitmap )
      {
        v7 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x333,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)0x80004005LL);
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v31);
LABEL_40:
        wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v29);
        wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&CompatibleDC);
        return v7;
      }
      wil::SelectObject(v32, *((HDC *)this + 8), Bitmap);
      if ( !v32[0] )
      {
        v7 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x335,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)0x80004005LL);
LABEL_34:
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v32);
        goto LABEL_23;
      }
      v35 = 0LL;
      h = 0LL;
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&h);
      v17 = Create32BitHBITMAP(v14, (const struct tagSIZE *)hDest, &v35, (HBITMAP *)v16);
      v7 = v17;
      if ( v17 < 0 )
      {
        v18 = (unsigned int)v17;
        v19 = 825LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(retaddr, (void *)v19, (int)"shell\\shell32\\dragdrop.cpp", (const char *)v18);
        goto LABEL_33;
      }
      wil::SelectObject(v34, hdcSrc, *((void **)this + 11));
      wil::SelectObject(v33, v14, h);
      v20 = hDest[1];
      memset_0(v35, 0, 4LL * hDest[0] * hDest[1]);
      v27 = (BLENDFUNCTION)33488896;
      if ( !GdiAlphaBlend(v14, 0, 0, hDest[0], v20, hdcSrc, 0, 0, wSrc, hSrc, (BLENDFUNCTION)33488896) )
      {
        v7 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x344,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)0x80004005LL);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v33);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v34);
LABEL_33:
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&h);
        goto LABEL_34;
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v33);
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v34);
      if ( !SelectObject(*((HDC *)this + 8), h) )
      {
        v7 = -2147467259;
        v19 = 839LL;
        v18 = 2147500037LL;
        goto LABEL_32;
      }
      v21 = (void *)*((_QWORD *)this + 11);
      v32[0] = 0LL;
      v32[1] = 0LL;
      DeleteObject(v21);
      v22 = *((_DWORD *)this + 20);
      *((_QWORD *)this + 11) = h;
      v23 = hDest[0];
      h = 0LL;
      *((_QWORD *)this + 9) = *(_QWORD *)hDest;
      v24 = MulDiv(v22, v23, wSrc);
      v25 = *((_DWORD *)this + 21);
      *((_DWORD *)this + 20) = v24;
      *((_DWORD *)this + 21) = MulDiv(v25, v20, hSrc);
      if ( a2 )
        *a2 = 1;
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&h);
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v32);
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v31);
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v29);
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&CompatibleDC);
    }
  }
  return 0LL;
}
