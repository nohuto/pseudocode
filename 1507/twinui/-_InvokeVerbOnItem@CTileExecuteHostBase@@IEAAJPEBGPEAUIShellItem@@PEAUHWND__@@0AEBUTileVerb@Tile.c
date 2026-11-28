/*
 * XREFs of ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504
 * Callers:
 *     ?OnExecute@CStartMenuHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A1380 (-OnExecute@CStartMenuHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z.c)
 *     ?OnExecute@CTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A2C70 (-OnExecute@CTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z.c)
 *     ?_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A89A4 (-_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIShellItem@@PEBG4@Z @ 0x1802A8268 (-_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TIL.c)
 *     ?_IncrementLaunchMFUDatapoint@CTileExecuteHostBase@@AEAAXPEBGPEAUIShellItem@@@Z @ 0x1802A8364 (-_IncrementLaunchMFUDatapoint@CTileExecuteHostBase@@AEAAXPEBGPEAUIShellItem@@@Z.c)
 *     ?_SwitchToDesktop@CTileExecuteHostBase@@IEAAJPEBUtagPOINT@@PEAUIUnknown@@@Z @ 0x1802A8BA0 (-_SwitchToDesktop@CTileExecuteHostBase@@IEAAJPEBUtagPOINT@@PEAUIUnknown@@@Z.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?_SearchSQMWriteStream@@YAXW4SearchSQMSystemScope@@KKW4SearchSQMSelectionMedium@@W4SearchSQMLaunchedAppKind@@W4SearchSQMFileSearchLocation@@W4SearchSQMFileSearchFilter@@W4SearchSQMLaunchedSettingKind@@@Z @ 0x180578174 (-_SearchSQMWriteStream@@YAXW4SearchSQMSystemScope@@KKW4SearchSQMSelectionMedium@@W4SearchSQMLaun.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CTileExecuteHostBase::_InvokeVerbOnItem(
        CTileExecuteHostBase *a1,
        unsigned __int16 *a2,
        struct IShellItem *a3,
        HWND a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        unsigned int a7,
        __int64 a8,
        IUnknown *a9)
{
  HRESULT v10; // esi
  struct IShellItem *v12; // r13
  HMONITOR v13; // rax
  bool v14; // zf
  char v15; // r12
  int v16; // eax
  unsigned int v17; // r15d
  bool v18; // al
  IUnknown *v19; // rdi
  unsigned __int64 v20; // r14
  unsigned int v21; // r13d
  CTileExecuteHostBase *v22; // rcx
  char v23; // bl
  _OWORD *v24; // rax
  char v25; // r14
  __int128 v26; // xmm1
  __int64 v27; // rax
  unsigned __int16 *v28; // r12
  CTileExecuteHostBase *v29; // rcx
  int ActivationTask; // eax
  CTileExecuteHostBase *v31; // rcx
  bool v33; // [rsp+40h] [rbp-C0h]
  struct IShellItem2 *v34; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v36; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v37; // [rsp+60h] [rbp-A0h]
  struct tagPOINT v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v39; // [rsp+70h] [rbp-90h]
  IUnknown *punk; // [rsp+78h] [rbp-88h]
  CTileExecuteHostBase *v41; // [rsp+80h] [rbp-80h]
  struct IShellItem *v42; // [rsp+88h] [rbp-78h]
  HMONITOR v43; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v44; // [rsp+98h] [rbp-68h]
  _BYTE v45[32]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v46[2]; // [rsp+C0h] [rbp-40h] BYREF
  void *v47; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v48; // [rsp+E8h] [rbp-18h]
  tagRECT Rect; // [rsp+F0h] [rbp-10h] BYREF

  v10 = 0;
  v38.x = 0;
  v12 = a3;
  v38.y = 0;
  v41 = a1;
  punk = a9;
  v37 = a2;
  v42 = a3;
  v44 = a5;
  v39 = a6;
  if ( GetWindowRect(a4, &Rect) )
  {
    v38.x = Rect.left;
    v38.y = Rect.top;
  }
  v13 = MonitorFromWindow(a4, 1u);
  v14 = (a6[6] & 1) == 0;
  v43 = v13;
  if ( v14 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)a8 + 24LL))(a8, &v47);
    if ( (_DWORD)v47 != -1 )
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem2 **))v12->lpVtbl->QueryInterface)(
             v12,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v34) >= 0 )
      {
        v16 = VerifyAppsFolderItem(v34);
        _SearchSQMWriteStream(v16 < 0, (unsigned int)v47, HIDWORD(v47), v48, v16 < 0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    }
  }
  ppvOut = 0LL;
  v36 = -2147467259;
  v17 = -1;
  v18 = v15 && CompareStringOrdinal((LPCWCH)a2, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2;
  v33 = v18;
  if ( !v15 )
    goto LABEL_24;
  v17 = v18 + 6;
  Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)&ppvOut);
  v19 = punk;
  v36 = IUnknown_QueryService(
          punk,
          (const GUID *const)&SID_ScenarioAndEventTracker,
          &GUID_58a64609_1a79_48e9_b5cd_cd6fefc56888,
          &ppvOut);
  if ( v36 < 0 )
  {
LABEL_25:
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v45, v12);
    if ( !v15 || CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v45) )
    {
      v24 = v39;
      v23 = 0;
      if ( (v39[6] & 2) == 0 )
      {
LABEL_31:
        if ( v10 < 0 )
          goto LABEL_49;
        v25 = 1;
        if ( !v23
          || (v26 = v24[1],
              v46[0] = *v24,
              v27 = *(_QWORD *)v41,
              v46[1] = v26,
              (*(unsigned __int8 (__fastcall **)(CTileExecuteHostBase *, _QWORD, _OWORD *))(v27 + 8))(v41, a7, v46)) )
        {
          v28 = v37;
        }
        else
        {
          v47 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          v10 = IUnknown_QueryService(v19, &IID_IClassicWindowManager, &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5, &v47);
          if ( v10 < 0 )
          {
            v28 = v37;
          }
          else
          {
            v28 = v37;
            if ( (*(int (__fastcall **)(void *, unsigned __int16 *))(*(_QWORD *)v47 + 40LL))(v47, v37) >= 0 )
            {
              v25 = 0;
              CTileExecuteHostBase::_IncrementLaunchMFUDatapoint(v29, v28, v12);
            }
            v34 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
            if ( IUnknown_QueryService(
                   punk,
                   (const GUID *const)&SID_SMenuPopup,
                   &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                   (void **)&v34) >= 0 )
              v10 = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD))v34->lpVtbl->GetPropertyStoreWithCreateObject)(
                      v34,
                      0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        }
        if ( v10 < 0 )
          goto LABEL_49;
        if ( v25 )
        {
          ActivationTask = CTileExecuteHostBase::_CreateActivationTask(v41, (__int64)v43, *v39, a7, v12, v28, v44);
          v10 = ActivationTask;
          if ( v33 )
          {
            if ( ActivationTask < 0 )
              goto LABEL_49;
            CTileExecuteHostBase::_IncrementLaunchMFUDatapoint(v31, v28, v12);
          }
        }
        if ( v10 >= 0 )
        {
LABEL_52:
          CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v45);
          goto LABEL_53;
        }
LABEL_49:
        if ( v17 != -1 && v36 >= 0 )
          (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v17, 1LL);
        goto LABEL_52;
      }
      v10 = CTileExecuteHostBase::_SwitchToDesktop(v22, &v38, v19);
    }
    else
    {
      v23 = 1;
    }
    v24 = v39;
    goto LABEL_31;
  }
  v47 = (void *)0x600000007LL;
  v20 = 0LL;
  do
  {
    if ( v20 >= 2 )
      break;
    v21 = *((_DWORD *)&v47 + v20);
    if ( v21 != v17 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IShellItem2 **))(*(_QWORD *)ppvOut + 72LL))(
              ppvOut,
              v21,
              &v34);
      if ( v10 >= 0 )
      {
        if ( (_DWORD)v34 )
          (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v21, 1LL);
      }
    }
    ++v20;
  }
  while ( v10 >= 0 );
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v17, 1LL);
    v12 = v42;
LABEL_24:
    v19 = punk;
    goto LABEL_25;
  }
LABEL_53:
  Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)&ppvOut);
  return (unsigned int)v10;
}
