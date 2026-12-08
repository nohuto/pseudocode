/*
 * XREFs of ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIApplicationViewOperation@@W4PositionScenario@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 * Callers:
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?PresentationChangedForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU3@@Z
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::PositionViewWithOptions(
        __int64 a1,
        struct IApplicationView *a2,
        _DWORD *a3,
        char a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  _DWORD *v8; // rdi
  char v11; // r12
  __int64 (__fastcall *v12)(struct IApplicationView *, __int64 *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  CDesktopPositioner *v20; // rcx
  int FullPositionSnapshot; // eax
  __int64 v22; // rdx
  int (__fastcall *v23)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v24; // rax
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v26)(IUnknownVtbl *, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  int (__fastcall *v29)(__int64, struct IApplicationViewTitlebarConfiguration **); // rbx
  CDesktopPositioner *v30; // rcx
  int fixed; // eax
  __int64 v32; // rdx
  unsigned int v33; // ecx
  int v34; // edx
  int v35; // r8d
  int v36; // r9d
  int v37; // ebx
  int v38; // edi
  unsigned int v39; // edx
  int v40; // r9d
  LONG right; // eax
  LONG bottom; // edx
  __int64 v44; // [rsp+20h] [rbp-B9h]
  struct IUnknown v45; // [rsp+40h] [rbp-99h] BYREF
  struct IApplicationViewTitlebarConfiguration *v46; // [rsp+48h] [rbp-91h] BYREF
  struct IUnknown v47; // [rsp+50h] [rbp-89h] BYREF
  __int64 v48; // [rsp+58h] [rbp-81h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v49; // [rsp+60h] [rbp-79h] BYREF
  __int64 v50; // [rsp+68h] [rbp-71h] BYREF
  int v51; // [rsp+70h] [rbp-69h] BYREF
  _DWORD v52[3]; // [rsp+74h] [rbp-65h] BYREF
  RECT v53; // [rsp+80h] [rbp-59h] BYREF
  RECT v54; // [rsp+90h] [rbp-49h] BYREF
  __int128 v55; // [rsp+A0h] [rbp-39h]
  RECT rc1; // [rsp+B0h] [rbp-29h] BYREF
  RECT rc2; // [rsp+C0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  v8 = a3;
  *(_QWORD *)&v53.left = a3;
  *(_QWORD *)&v54.left = a1;
  v48 = a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v48);
  v11 = 0;
  if ( v48
    || (v12 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48),
        v13 = v12(a2, &v48),
        v14 = v13,
        v13 >= 0) )
  {
    v45.lpVtbl = 0LL;
    v15 = *(__int64 (__fastcall **)(struct IApplicationView *, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL);
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v45);
    v17 = v15(a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, v16);
    v14 = v17;
    if ( v17 < 0 )
    {
      v18 = 2972LL;
LABEL_6:
      v19 = (unsigned int)v17;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)v19);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      goto LABEL_56;
    }
    v51 = 0;
    v17 = (*((__int64 (__fastcall **)(IUnknownVtbl *, int *))v45.lpVtbl->QueryInterface + 4))(v45.lpVtbl, &v51);
    v14 = v17;
    if ( v17 < 0 )
    {
      v18 = 2975LL;
      goto LABEL_6;
    }
    if ( (unsigned int)(v51 - 2) > 1 )
    {
      v14 = -2147019873;
      v19 = 2147947423LL;
      v18 = 2978LL;
      goto LABEL_7;
    }
    rc1 = 0LL;
    if ( v51 == 2 )
    {
      v17 = (*((__int64 (__fastcall **)(IUnknownVtbl *, RECT *))v45.lpVtbl->QueryInterface + 3))(v45.lpVtbl, &rc1);
      v14 = v17;
      if ( v17 < 0 )
      {
        v18 = 2984LL;
        goto LABEL_6;
      }
LABEL_23:
      v52[0] = 0;
      v47.lpVtbl = 0LL;
      v23 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
      v24 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v47);
      if ( v23(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v24) >= 0 )
      {
        v50 = 0LL;
        lpVtbl = v47.lpVtbl;
        v26 = (__int64 (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v47.lpVtbl->QueryInterface + 3);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
        v27 = v26(lpVtbl, &v50);
        v14 = v27;
        if ( v27 < 0 )
        {
          v28 = 3002LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
LABEL_27:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v47);
          goto LABEL_8;
        }
        v27 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v50 + 368LL))(v50, v52);
        v14 = v27;
        if ( v27 < 0 )
        {
          v28 = 3003LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
        v8 = *(_DWORD **)&v53.left;
      }
      v46 = 0LL;
      if ( a5
        && (v29 = *(int (__fastcall **)(__int64, struct IApplicationViewTitlebarConfiguration **))(*(_QWORD *)a5 + 184LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46),
            v29(a5, &v46) < 0)
        && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46),
            fixed = CDesktopPositioner::_CreateTitlebarConfiguration(v30, a2, &v46),
            v14 = fixed,
            fixed < 0) )
      {
        v32 = 3009LL;
      }
      else
      {
        v55 = 0LL;
        LODWORD(v44) = 1;
        fixed = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 288) + 72LL))(
                  *(_QWORD *)(a1 + 288),
                  v48,
                  v52[0],
                  1LL);
        v14 = fixed;
        if ( fixed >= 0 )
        {
          v33 = *v8 - v55;
          v34 = DWORD2(v55) + v8[2];
          v35 = v8[1] - DWORD1(v55);
          v36 = v8[3] + HIDWORD(v55);
          v53 = rc1;
          v37 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc1, 4));
          v38 = _mm_cvtsi128_si32((__m128i)rc1);
          if ( (a4 & 4) != 0 )
          {
            v39 = v34 - v33;
            v40 = v36 - v35;
            if ( (a4 & 8) != 0 )
            {
              v39 -= v55 + DWORD2(v55);
              v40 -= DWORD1(v55) + HIDWORD(v55);
            }
            right = v38 + v39;
            v53.right = v38 + v39;
            bottom = v37 + v40;
            v53.bottom = v37 + v40;
          }
          else
          {
            bottom = v53.bottom;
            right = v53.right;
          }
          if ( (a4 & 1) != 0 )
          {
            if ( (a4 & 2) != 0 )
            {
              v35 += DWORD1(v55);
              v33 += v55;
            }
            *(_QWORD *)&v53.left = __PAIR64__(v35, v33);
            v53.right = v33 - v38 + right;
            v53.bottom = v35 - v37 + bottom;
          }
          rc2 = 0LL;
          fixed = CDesktopPositioner::_FixRectForWorkArea(*(__int64 *)&v54.left, a6, &v53.left, v48, v44, &rc2);
          v14 = fixed;
          if ( fixed >= 0 )
          {
            if ( v11 || !EqualRect(&rc1, &rc2) )
            {
              v54 = rc2;
              fixed = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)a5 + 56LL))(a5, &v54);
              v14 = fixed;
              if ( fixed < 0 )
              {
                v32 = 3083LL;
                goto LABEL_35;
              }
              fixed = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 320LL))(a2, a5);
              v14 = fixed;
              if ( fixed < 0 )
              {
                v32 = 3086LL;
                goto LABEL_35;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v47);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
            v14 = 0;
            goto LABEL_56;
          }
          v32 = 3065LL;
        }
        else
        {
          v32 = 3019LL;
        }
      }
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      goto LABEL_27;
    }
    if ( v51 != 3 )
    {
      goto LABEL_23;
    }
    v11 = 1;
    v49 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v20, a2, &v49);
    v14 = FullPositionSnapshot;
    if ( FullPositionSnapshot >= 0 )
    {
      FullPositionSnapshot = (*(__int64 (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *, RECT *))(*(_QWORD *)v49 + 56LL))(
                               v49,
                               &rc1);
      v14 = FullPositionSnapshot;
      if ( FullPositionSnapshot >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        goto LABEL_23;
      }
      v22 = 2994LL;
    }
    else
    {
      v22 = 2993LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)FullPositionSnapshot);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2966LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v13);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  return v14;
}
