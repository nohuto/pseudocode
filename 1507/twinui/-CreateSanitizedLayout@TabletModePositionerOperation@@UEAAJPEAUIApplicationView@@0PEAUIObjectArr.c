/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x1804C9D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x1804C9ABC (-AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP.c)
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x1804CA318 (-GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIAppli.c)
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z @ 0x1804CA4B8 (-IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1805726DC (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::CreateSanitizedLayout(
        __int64 a1,
        struct IApplicationView *a2,
        struct IApplicationView *a3,
        struct IObjectArray *a4,
        char a5)
{
  _RTL_CRITICAL_SECTION *v9; // rcx
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rdx
  TabletModePositionerOperation *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  struct IApplicationView *v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  struct IApplicationView *v21; // rbx
  int v22; // ecx
  int v23; // eax
  enum DEVICE_SCALE_FACTOR v24; // r8d
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  ImmersiveApplicationLayout *v29; // [rsp+20h] [rbp-71h] BYREF
  struct IApplicationView *v30; // [rsp+28h] [rbp-69h] BYREF
  struct IApplicationView *v31; // [rsp+30h] [rbp-61h] BYREF
  int v32; // [rsp+38h] [rbp-59h] BYREF
  LPCRITICAL_SECTION v33; // [rsp+40h] [rbp-51h] BYREF
  int v34; // [rsp+48h] [rbp-49h]
  __int128 v35; // [rsp+50h] [rbp-41h] BYREF
  __int128 v36; // [rsp+60h] [rbp-31h] BYREF
  _DWORD v37[4]; // [rsp+70h] [rbp-21h] BYREF
  struct tagSIZE v38; // [rsp+80h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  if ( a1 == 160 )
    v9 = 0LL;
  else
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v33 = v9;
  v34 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v9);
  v10 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), 0LL, 0);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 75LL;
LABEL_50:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_51;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 248LL))(*(_QWORD *)(a1 - 112), 7LL);
  v10 = ((__int64 (__fastcall *)(struct IObjectArray *, int *))a4->lpVtbl->GetCount)(a4, &v32);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 81LL;
    goto LABEL_50;
  }
  if ( a3 && !TabletModePositionerOperation::IsViewInArray(v13, a3, a4) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
            *(_QWORD *)(a1 - 112),
            a3,
            0LL,
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 87LL;
      goto LABEL_50;
    }
    goto LABEL_48;
  }
  if ( a2 && !TabletModePositionerOperation::IsViewInArray(v13, a2, a4) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
            *(_QWORD *)(a1 - 112),
            a2,
            0LL,
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 93LL;
      goto LABEL_50;
    }
    goto LABEL_48;
  }
  if ( !v32 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 224LL))(
            *(_QWORD *)(a1 - 112),
            0LL,
            0LL,
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 98LL;
      goto LABEL_50;
    }
    goto LABEL_48;
  }
  if ( v32 != 1 )
  {
    v30 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    if ( (int)TabletModePositionerOperation::GetLeftAndRightSnappedViews(
                (TabletModePositionerOperation *)(a1 - 160),
                a4,
                &v30,
                &v31) >= 0 )
    {
      v18 = v30;
      v35 = 0LL;
      v19 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v30 + 104LL))(v30, &v35);
      v11 = v19;
      if ( v19 < 0 )
      {
        v20 = 118LL;
LABEL_37:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v19);
LABEL_43:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v16 = (__int64 *)&v30;
        goto LABEL_44;
      }
      v21 = v31;
      v36 = 0LL;
      v19 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v31 + 104LL))(v31, &v36);
      v11 = v19;
      if ( v19 < 0 )
      {
        v20 = 120LL;
        goto LABEL_37;
      }
      v22 = DWORD2(v35);
      v23 = v36 - DWORD2(v35);
      if ( (int)v36 - DWORD2(v35) > 0 )
      {
        DWORD2(v35) += v23 / 2;
        LODWORD(v36) = v23 / 2 + v22;
      }
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), v37);
      LODWORD(v29) = v37[2] - v37[0];
      HIDWORD(v29) = v37[3] - v37[1];
      v25 = ImmersiveApplicationLayout::ComputeGutterWidth(v29, (struct tagSIZE)(unsigned int)v38.cx, v24);
      DWORD2(v35) += v25 / -2;
      LODWORD(v36) = v25 + DWORD2(v35);
      v19 = TabletModePositionerOperation::AddViewToNewLayout(a1 - 160, v18, (__int64)&v35, 0);
      v11 = v19;
      if ( v19 < 0 )
      {
        v20 = 139LL;
        goto LABEL_37;
      }
      v19 = TabletModePositionerOperation::AddViewToNewLayout(a1 - 160, v21, (__int64)&v36, 1u);
      v11 = v19;
      if ( v19 < 0 )
      {
        v20 = 140LL;
        goto LABEL_37;
      }
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v17 = (__int64 *)&v30;
      goto LABEL_47;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v26 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, ImmersiveApplicationLayout **))a4->lpVtbl->GetAt)(
            a4,
            0LL,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v29);
    v11 = v26;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112)
                                                                                            + 216LL))(
              *(_QWORD *)(a1 - 112),
              v29,
              0LL,
              0LL);
      v11 = v26;
      if ( v26 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        goto LABEL_46;
      }
      v27 = 147LL;
    }
    else
    {
      v27 = 146LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    goto LABEL_43;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v14 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, ImmersiveApplicationLayout **))a4->lpVtbl->GetAt)(
          a4,
          0LL,
          &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
          &v29);
  v11 = v14;
  if ( v14 < 0 )
  {
    v15 = 104LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v14);
    v16 = (__int64 *)&v29;
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    goto LABEL_51;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
          *(_QWORD *)(a1 - 112),
          v29,
          0LL,
          0LL);
  v11 = v14;
  if ( v14 < 0 )
  {
    v15 = 105LL;
    goto LABEL_24;
  }
  v17 = (__int64 *)&v29;
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
LABEL_48:
  *(_DWORD *)(a1 - 72) = (8 * (a5 & 1)) | 1;
  v10 = CAppLayoutOperation::_FinalizeLayout(a1 - 144, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 154LL;
    goto LABEL_50;
  }
LABEL_51:
  CThreadUseDetector::~CThreadUseDetector(&v33);
  return v11;
}
