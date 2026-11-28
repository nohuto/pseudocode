/*
 * XREFs of ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490
 * Callers:
 *     ?MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@@Z @ 0x1804C4000 (-MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@@Z.c)
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4984 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801317F4 (--4-$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_b68fe7b16c1eb332e0f294eb44025f44_::operator() @ 0x1804C3A34 (_lambda_b68fe7b16c1eb332e0f294eb44025f44_--operator().c)
 *     ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x1804C4DCC (-UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ.c)
 *     ?TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CDE10 (-TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletMod.c)
 *     ?WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D0F30 (-WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180575900 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModeViewManager::ShowWindowArrangementView(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  int v8; // eax
  unsigned int v9; // edi
  HRESULT v10; // eax
  __int64 v11; // rdx
  volatile int *v12; // rdx
  __int64 v13; // rdi
  BOOL v14; // r15d
  int v15; // eax
  volatile int *v16; // rdx
  const struct _GUID *v17; // rdx
  int Instance; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 (__fastcall ***v21)(void *, GUID *, CAppLayout **); // rbx
  volatile int *v22; // rdx
  __int64 v23; // rdi
  const struct _GUID *v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  IUnknown *punk; // [rsp+30h] [rbp-69h] BYREF
  CAppLayout *v32; // [rsp+38h] [rbp-61h] BYREF
  void *v33; // [rsp+40h] [rbp-59h] BYREF
  struct IApplicationView *v34; // [rsp+48h] [rbp-51h] BYREF
  int v35; // [rsp+50h] [rbp-49h] BYREF
  __int64 v36; // [rsp+58h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-39h] BYREF
  void *v38[2]; // [rsp+68h] [rbp-31h] BYREF
  char v39; // [rsp+78h] [rbp-21h]
  __int64 v40; // [rsp+80h] [rbp-19h] BYREF
  __int128 v41; // [rsp+88h] [rbp-11h] BYREF
  __int128 v42; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = *(_QWORD *)(a1 + 96);
  v34 = 0LL;
  v40 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, struct IApplicationView **))(*(_QWORD *)v4 + 48LL))(v4, a2, &v34);
  v9 = v8;
  if ( v8 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 8),
            (const GUID *const)&SID_FullScreenManager,
            &GUID_a0209ce0_846a_4b56_95b9_f01ffa21d4f7,
            &ppvOut);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 319LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_38;
    }
    v10 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, int *))(*(_QWORD *)ppvOut + 40LL))(
            ppvOut,
            v34,
            &v35);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 321LL;
      goto LABEL_7;
    }
    v13 = *(_QWORD *)(a1 + 104);
    v14 = v35 != 0;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v32, v12);
    v15 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v13 + 56LL))(v13, &v32);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x146,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_36:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v32, v16);
      goto LABEL_37;
    }
    if ( v35 )
    {
      (*(void (__fastcall **)(CAppLayout *, __int128 *))(*(_QWORD *)v32 + 24LL))(v32, &v41);
      v38[0] = 0LL;
      v41 = v42;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
      Instance = CAppLayout_CreateInstance((const struct LAYOUT_ENVIRONMENT_DETAILS *)&v41, v17, (char **)v38);
      v9 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x150,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)Instance);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
        goto LABEL_36;
      }
      v33 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      v19 = CAppLayoutItem::s_CreateInstance_View(v34, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v33);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 339LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_20;
      }
      (*(void (__fastcall **)(void *, _QWORD, __int128 *))(*(_QWORD *)v33 + 96LL))(v33, 0LL, &v42);
      (*(void (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)v33 + 96LL))(v33, 1LL, &v42);
      v21 = (__int64 (__fastcall ***)(void *, GUID *, CAppLayout **))v38[0];
      v19 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, _QWORD))(*(_QWORD *)v38[0] + 208LL))(
              v38[0],
              v33,
              0LL,
              0LL);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 342LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v32, v22);
      v19 = (**v21)(v21, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v32);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 344LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
    }
    v23 = *(_QWORD *)(a1 + 112);
    if ( v23 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v23 + 32LL))(*(_QWORD *)(a1 + 112), 0LL);
    punk = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
    v25 = WindowArrangementView_CreateInstance(v24, (void **)&punk);
    v9 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x164,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v25);
LABEL_35:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
      goto LABEL_36;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v26 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
            punk,
            &GUID_ea6bb8c7_82dd_4a60_9f75_33e9a007280c,
            &v36);
    v9 = v26;
    if ( v26 >= 0 )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 128));
      v26 = TabletModeInputHandler_CreateInstance(a4, v36, v28, a1 + 128);
      v9 = v26;
      if ( v26 >= 0 )
      {
        v38[1] = &punk;
        v38[0] = (void *)a1;
        v39 = 1;
        IUnknown_SetSite(punk, (IUnknown *)a1);
        v29 = ((__int64 (__fastcall *)(IUnknown *, struct IApplicationView *, CAppLayout *, __int64 *, BOOL, unsigned int))punk->__vftable[1].QueryInterface)(
                punk,
                v34,
                v32,
                &v40,
                v14,
                a4);
        v9 = v29;
        if ( v29 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)(a1 + 112), (__int64 *)&punk);
          TabletModeViewManager::UpdateLayoutItemsSizeConstraints((TabletModeViewManager *)a1);
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x173,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
            (const char *)(unsigned int)v29);
          v39 = 0;
          lambda_b68fe7b16c1eb332e0f294eb44025f44_::operator()((IUnknown ***)v38);
        }
        goto LABEL_34;
      }
      v27 = 359LL;
    }
    else
    {
      v27 = 358LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v26);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x13B,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return v9;
}
