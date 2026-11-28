/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18006B850
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18000C8E4 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x18019301C (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180489C68 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 *     _lambda_dc5ee939ebd205298f9c06d961a4c3f8_::operator() @ 0x18048A39C (_lambda_dc5ee939ebd205298f9c06d961a4c3f8_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18001CBCC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005D948 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x18006804C (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x18006B664 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ @ 0x1801D7D88 (-IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z @ 0x1805982DC (-GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridItem@@@Z @ 0x180598374 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x180598440 (-IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ @ 0x180598880 (-SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  IconLayoutEngine *v8; // rcx
  IconLayoutEngine *v9; // rcx
  IconLayoutEngine *v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  unsigned int *v14; // r15
  int v15; // eax
  int v16; // ebx
  bool v17; // bl
  void *v18; // rcx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, LPVOID, __int64 *); // rbx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  void *v28; // rcx
  unsigned int *v29; // r14
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // rcx
  unsigned __int64 v33; // r15
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v37; // rcx
  bool v38[8]; // [rsp+30h] [rbp-49h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-41h]
  struct _ITEMIDLIST_RELATIVE *v40; // [rsp+40h] [rbp-39h] BYREF
  char v41; // [rsp+48h] [rbp-31h]
  __int64 v42; // [rsp+50h] [rbp-29h] BYREF
  int v43; // [rsp+58h] [rbp-21h]
  int v44; // [rsp+5Ch] [rbp-1Dh]
  __int64 v45; // [rsp+60h] [rbp-19h] BYREF
  __int64 v46; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v48; // [rsp+78h] [rbp-1h] BYREF
  struct IconGridItem *v49; // [rsp+80h] [rbp+7h] BYREF
  __int64 v50; // [rsp+88h] [rbp+Fh] BYREF
  tagPOINTF v51; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v4 = -2147019873;
    v5 = 633LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v50 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v50);
  if ( v4 < 0 )
  {
    v5 = 636LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 220) = 0;
  v33 = (int)v50;
  wil::make_unique_nothrow<IconGridItem [0]>(&v49, (int)v50);
  v29 = (unsigned int *)v49;
  if ( !v49 )
  {
    v4 = -2147024882;
    v34 = 2147942414LL;
    v35 = 641LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v34);
LABEL_48:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v49);
    return (unsigned int)v4;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct IconGridItem *, unsigned __int64))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         v49,
         v33);
  v4 = v7;
  if ( v7 < 0 )
  {
    v34 = (unsigned int)v7;
    v35 = 642LL;
    goto LABEL_47;
  }
  if ( IconLayoutEngine::IsSpotlightIconPresent(v8)
    && !(unsigned __int8)IconLayoutEngine::IsSpotlightIconPlacedAtLocation() )
  {
    v36 = IconLayoutEngine::SetSpotlightIconRollbackedToTopRight(v9);
    v4 = v36;
    if ( v36 < 0 )
    {
      v34 = (unsigned int)v36;
      v35 = 646LL;
      goto LABEL_47;
    }
  }
  if ( IconLayoutEngine::IsSpotlightIconPresent(v9) && !IconLayoutEngine::IsSpotlightIconInitialized(v10) )
    IconLayoutEngine::UpdateSpotlightIconPosition(this, (struct IconGridItem *)v29, v33);
  if ( a2 )
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(a2, (struct IconGridItem *)v29, v33);
  v38[1] = *((_DWORD *)this + 50) != 0;
  v46 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v12 = **v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v13 = v12(v11, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v46);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x297,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v13);
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    goto LABEL_48;
  }
  v14 = &v29[8 * v33];
  while ( 1 )
  {
    if ( v29 == v14 )
      goto LABEL_41;
    v38[0] = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v51, (float *)v29, (bool *)v29[2], v38);
    if ( !v38[0] )
      break;
    pv = 0LL;
    p_pv = &pv;
    v40 = 0LL;
    v41 = 1;
    v15 = IconLayoutEngine::DataModelItemToIdList(this, v38[1], (const struct IconGridItem *)v29, &v40);
    v16 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AD,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v15);
    v17 = v16 >= 0;
    if ( v41 )
    {
      v18 = *p_pv;
      *p_pv = v40;
      if ( v18 )
        CoTaskMemFree(v18);
    }
    if ( v17 )
    {
      v45 = 0LL;
      v19 = v46;
      v20 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v46 + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      v4 = v20(v19, pv, &v45);
      if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147467259 )
      {
        v30 = 691LL;
        goto LABEL_35;
      }
      v21 = v45;
      if ( !v45 )
      {
        v48 = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v46 + 56LL))(
               v46,
               pv,
               0LL,
               &v48);
        if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147467259 )
        {
          v30 = 700LL;
LABEL_35:
          v31 = (unsigned int)v4;
LABEL_36:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &pv,
            0LL);
          goto LABEL_37;
        }
        if ( v4 < 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &pv,
            0LL);
          goto LABEL_32;
        }
        v22 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 26) + 48LL))(
                *((_QWORD *)this + 26),
                (char *)this + 216);
        v4 = v22;
        if ( v22 < 0 )
        {
          v31 = (unsigned int)v22;
          v30 = 707LL;
          goto LABEL_36;
        }
        v23 = *((_QWORD *)this + 26);
        v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        v25 = v24(v23, *((unsigned int *)this + 54), v48, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v45);
        v4 = v25;
        if ( v25 < 0 )
        {
          v31 = (unsigned int)v25;
          v30 = 709LL;
          goto LABEL_36;
        }
        v21 = v45;
      }
      v42 = v21;
      v43 = -1;
      v44 = 0;
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
              *((_QWORD *)this + 22),
              &v42,
              &v51);
      v4 = v26;
      if ( v26 < 0 )
      {
        v31 = (unsigned int)v26;
        v30 = 716LL;
        goto LABEL_36;
      }
      *((_BYTE *)this + 220) = 1;
      v27 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    v28 = pv;
    pv = 0LL;
    if ( v28 )
      CoTaskMemFree(v28);
LABEL_32:
    v29 += 8;
  }
  if ( a2 )
  {
    v37 = a2;
    goto LABEL_66;
  }
  if ( **((_DWORD **)this + 63) == 1 )
  {
    v37 = (IconLayoutEngine *)((char *)this + 232);
LABEL_66:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(
      v37,
      (const struct IconGridItem *)v29);
  }
LABEL_41:
  v32 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v49);
  return 0LL;
}
