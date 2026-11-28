/*
 * XREFs of ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x1804C40E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801317F4 (--4-$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_b68fe7b16c1eb332e0f294eb44025f44_::operator() @ 0x1804C3A34 (_lambda_b68fe7b16c1eb332e0f294eb44025f44_--operator().c)
 *     ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x1804C4DCC (-UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ.c)
 *     ?AppResizeView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBBAC (-AppResizeView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CDE10 (-TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletMod.c)
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x18052BA10 (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 */

__int64 __fastcall TabletModeViewManager::ShowAppResizeView(_QWORD *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // rdi
  int v8; // eax
  volatile int *v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  volatile int *v15; // rdx
  CAppLayout *v16; // rdi
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  bool v20; // zf
  volatile int *v21; // rdx
  __int64 *v22; // r14
  __int64 v23; // rdi
  const struct _GUID *v24; // rcx
  int Instance; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  IUnknown *v29; // rsi
  int v30; // eax
  IUnknown *punk; // [rsp+20h] [rbp-49h] BYREF
  CAppLayout *v33; // [rsp+28h] [rbp-41h] BYREF
  __int64 v34; // [rsp+30h] [rbp-39h] BYREF
  __int64 v35; // [rsp+38h] [rbp-31h] BYREF
  struct tagRECT v36; // [rsp+40h] [rbp-29h] BYREF
  __int64 v37; // [rsp+50h] [rbp-19h] BYREF
  struct tagRECT v38; // [rsp+58h] [rbp-11h] BYREF
  char v39; // [rsp+68h] [rbp-1h]
  _BYTE v40[40]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v37 = a4;
  if ( !a2 )
  {
LABEL_17:
    v22 = a1 + 7;
    v23 = a1[7];
    if ( v23 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v23 + 32LL))(a1[7], 0LL);
    punk = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
    Instance = AppResizeView_CreateInstance(v24, (void **)&punk);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC5,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)Instance);
LABEL_34:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
      return v10;
    }
    *(_QWORD *)&v36.right = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36.right);
    v26 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LONG *))punk->QueryInterface)(
            punk,
            &GUID_ea6bb8c7_82dd_4a60_9f75_33e9a007280c,
            &v36.right);
    v10 = v26;
    if ( v26 >= 0 )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(a1 + 8);
      v26 = TabletModeInputHandler_CreateInstance(1LL, *(_QWORD *)&v36.right, v28, a1 + 8);
      v10 = v26;
      if ( v26 >= 0 )
      {
        *(_QWORD *)&v38.right = &punk;
        v29 = (IUnknown *)(a1 - 8);
        *(_QWORD *)&v38.left = v29;
        v39 = 1;
        IUnknown_SetSite(punk, v29);
        v30 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->__vftable[1].QueryInterface)(punk, &v37);
        v10 = v30;
        if ( v30 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=(v22, (__int64 *)&punk);
          TabletModeViewManager::UpdateLayoutItemsSizeConstraints((TabletModeViewManager *)v29);
          v10 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xD3,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
            (const char *)(unsigned int)v30);
          v39 = 0;
          lambda_b68fe7b16c1eb332e0f294eb44025f44_::operator()((IUnknown ***)&v38);
        }
        goto LABEL_33;
      }
      v27 = 200LL;
    }
    else
    {
      v27 = 199LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v26);
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36.right);
    goto LABEL_34;
  }
  v7 = a1[4];
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, a2, &v34);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v33 = 0LL;
    v11 = a1[5];
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v33, v9);
    v12 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v11 + 56LL))(v11, &v33);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 164LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)v13);
LABEL_23:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v33, v15);
      goto LABEL_24;
    }
    if ( (*(unsigned int (__fastcall **)(CAppLayout *))(*(_QWORD *)v33 + 48LL))(v33) )
    {
      v10 = -2147019873;
      v14 = 165LL;
      v13 = 2147947423LL;
      goto LABEL_8;
    }
    v35 = 0LL;
    v16 = v33;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    v17 = (*(__int64 (__fastcall **)(CAppLayout *, __int64, __int64 *, _QWORD))(*(_QWORD *)v16 + 136LL))(
            v16,
            v34,
            &v35,
            0LL);
    v10 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 169LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)v18);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
      goto LABEL_23;
    }
    (*(void (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v35 + 48LL))(v35, 0LL, &v38);
    (*(void (__fastcall **)(CAppLayout *, _BYTE *))(*(_QWORD *)v33 + 24LL))(v33, v40);
    ImmersiveApplicationLayout::ComputeAdjacentDisplayEdges(
      (ImmersiveApplicationLayout *)v40,
      &v38,
      &v38,
      &v36,
      (enum ADJACENT_DISPLAY_EDGES *)punk);
    if ( a3 == 4 )
    {
      v20 = (v36.left & 1) == 0;
    }
    else
    {
      if ( a3 != 3 )
        goto LABEL_21;
      v20 = (v36.left & 2) == 0;
    }
    if ( !v20 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v33, v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_17;
    }
LABEL_21:
    v10 = -2147418113;
    v19 = 184LL;
    v18 = 2147549183LL;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xA0,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return v10;
}
