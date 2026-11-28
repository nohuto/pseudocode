/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003A6E0 (-Run@-$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18000D6A0 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000D7EC (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18000DD4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x180038300 (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2@Z @ 0x18003A6F8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003DA60 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18005A8BC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x18005AD20 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$WrapWithTask@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@Z @ 0x18005B5D8 (--$WrapWithTask@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x18005B81C (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18005CE84 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x18005D0F8 (--$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA-AV-$shared_ptr@UBroadcastDVRActiveAppInfo@@@.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8 (-ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8 (-StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBEE0 (-VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC6A4 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x18012B888 (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801BD744 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FE830 (-InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18057F950 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18057F998 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(__int64 a1, struct IApplicationView *a2, int a3)
{
  char v6; // r13
  ULONGLONG TickCount64; // rax
  unsigned __int64 v8; // rdx
  ULONGLONG v9; // rax
  ULONGLONG v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  _BOOL8 (__fastcall *v13)(IsGameManager *); // rdi
  char v14; // al
  unsigned __int8 v15; // r12
  __int64 v16; // rdi
  int v17; // eax
  int started; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  std::_Ref_count_base *v21; // rbx
  void (__fastcall *v22)(std::_Ref_count_base *); // rdi
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  std::_Ref_count_base *v27; // rdx
  std::_Ref_count_base *v28; // rdi
  _QWORD *v29; // rax
  __int64 *v30; // rcx
  _QWORD *v31; // rbx
  volatile signed __int32 *v32; // rax
  std::_Ref_count_base *v33; // rdx
  std::_Ref_count_base *v34; // rcx
  __int64 v35; // rdi
  __int128 v36; // rax
  std::_Ref_count_base *v37; // rcx
  _QWORD *v38; // rax
  __int64 *v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // rax
  std::_Ref_count_base *v42; // rdx
  int v43; // r8d
  __int64 v44; // rdi
  volatile signed __int32 *v45; // rax
  std::_Ref_count_base *v46; // r8
  std::_Ref_count_base *v47; // rcx
  std::_Ref_count_base *v48; // rcx
  __int64 *v49; // r14
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 *v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rbx
  void (__fastcall *v57)(_QWORD); // rdi
  void *v58; // rbx
  __int64 (__fastcall *v59)(); // rdi
  __int64 (__fastcall *v60)(); // rdi
  __int64 v61; // rdi
  std::_Ref_count_base *v62; // rcx
  __int64 *v63; // rax
  int v64; // eax
  bool v65; // bl
  bool v66; // di
  BroadcastDVRComponent *v67; // rcx
  __int64 v68; // r12
  __int64 v69; // rbx
  volatile int *v70; // rdx
  DWORD CurrentThreadId; // edi
  int Error; // esi
  Windows::Internal::ComTaskPool::TaskData *v73; // rdi
  Windows::Internal::ComTaskPool::TaskData *v74; // rcx
  Windows::Internal::ComTaskPool::TaskData *v75; // rbx
  _QWORD *v76; // rax
  _QWORD *v77; // rax
  __int64 v78; // rbx
  __int64 v79; // rdi
  volatile int *v80; // rdx
  volatile signed __int32 *v81; // rdi
  bool v82; // [rsp+40h] [rbp-258h] BYREF
  bool v83; // [rsp+41h] [rbp-257h] BYREF
  bool v84; // [rsp+42h] [rbp-256h] BYREF
  bool v85; // [rsp+43h] [rbp-255h] BYREF
  bool v86[4]; // [rsp+44h] [rbp-254h] BYREF
  std::_Ref_count_base *v87[2]; // [rsp+48h] [rbp-250h] BYREF
  bool v88; // [rsp+58h] [rbp-240h] BYREF
  bool v89; // [rsp+59h] [rbp-23Fh] BYREF
  bool v90[6]; // [rsp+5Ah] [rbp-23Eh] BYREF
  struct IApplicationView *v91; // [rsp+60h] [rbp-238h] BYREF
  int v92; // [rsp+68h] [rbp-230h] BYREF
  int v93; // [rsp+6Ch] [rbp-22Ch] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-228h]
  Windows::Internal::ComTaskPool::TaskData *v95[2]; // [rsp+78h] [rbp-220h] BYREF
  __int128 v96; // [rsp+88h] [rbp-210h] BYREF
  __int64 v97; // [rsp+98h] [rbp-200h] BYREF
  int v98[4]; // [rsp+A0h] [rbp-1F8h] BYREF
  HWND v99; // [rsp+B0h] [rbp-1E8h] BYREF
  HWND v100; // [rsp+B8h] [rbp-1E0h] BYREF
  __int128 v101; // [rsp+C0h] [rbp-1D8h] BYREF
  __int64 v102; // [rsp+D0h] [rbp-1C8h] BYREF
  __int128 v103; // [rsp+D8h] [rbp-1C0h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-1B0h] BYREF
  __int64 v105; // [rsp+F0h] [rbp-1A8h]
  __int64 v106; // [rsp+F8h] [rbp-1A0h]
  std::_Ref_count_base *v107; // [rsp+100h] [rbp-198h]
  __int128 v108; // [rsp+108h] [rbp-190h]
  __int64 v109; // [rsp+118h] [rbp-180h] BYREF
  std::_Ref_count_base *v110; // [rsp+128h] [rbp-170h]
  __int128 v111; // [rsp+130h] [rbp-168h] BYREF
  __int64 v112; // [rsp+140h] [rbp-158h]
  __int64 v113; // [rsp+148h] [rbp-150h] BYREF
  std::_Ref_count_base *v114; // [rsp+158h] [rbp-140h]
  std::_Ref_count_base *v115; // [rsp+160h] [rbp-138h]
  __int64 v116; // [rsp+168h] [rbp-130h]
  __int64 v117; // [rsp+170h] [rbp-128h]
  _BYTE v118[8]; // [rsp+178h] [rbp-120h] BYREF
  __int64 v119; // [rsp+180h] [rbp-118h]
  std::_Ref_count_base *v120; // [rsp+188h] [rbp-110h]
  std::_Ref_count_base *v121; // [rsp+190h] [rbp-108h]
  _BYTE v122[8]; // [rsp+198h] [rbp-100h] BYREF
  std::_Ref_count_base *v123; // [rsp+1A0h] [rbp-F8h]
  __int64 *v124; // [rsp+1A8h] [rbp-F0h]
  __int64 v125; // [rsp+1B0h] [rbp-E8h]
  __int64 v126; // [rsp+1B8h] [rbp-E0h]
  __int64 v127; // [rsp+1C0h] [rbp-D8h]
  __int64 v128; // [rsp+1C8h] [rbp-D0h]
  __int64 v129; // [rsp+1D0h] [rbp-C8h]
  __int64 v130[3]; // [rsp+1D8h] [rbp-C0h] BYREF
  __int128 v131; // [rsp+1F0h] [rbp-A8h]
  char v132; // [rsp+200h] [rbp-98h] BYREF
  std::_Ref_count_base *v133; // [rsp+218h] [rbp-80h]
  std::_Ref_count_base *v134; // [rsp+228h] [rbp-70h]
  __int128 v135; // [rsp+230h] [rbp-68h]
  _BYTE pData[32]; // [rsp+240h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v126 = -2LL;
  v91 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v87 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v82 = 0;
  v84 = 0;
  v6 = *(_BYTE *)(a1 + 404);
  if ( !*(_QWORD *)(a1 + 216) )
  {
    *(_BYTE *)(a1 + 404) = 0;
    goto LABEL_30;
  }
  if ( !*(_BYTE *)(a1 + 407) )
  {
    TickCount64 = GetTickCount64();
    v8 = *(_QWORD *)(a1 + 440);
    if ( !v8 || TickCount64 > v8 + 30000 && v8 < *(_QWORD *)(a1 + 432) + 1800000LL )
    {
      *(_QWORD *)(a1 + 440) = TickCount64;
      BroadcastDVRComponent::VerifyGamesAppInstalled((BroadcastDVRComponent *)a1);
    }
    if ( *(_BYTE *)(a1 + 407) == 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 40LL))(*(_QWORD *)(a1 + 216));
  }
  if ( !*(_BYTE *)(a1 + 405) )
    goto LABEL_28;
  v9 = GetTickCount64();
  v10 = v9;
  v11 = *(_QWORD *)(a1 + 448);
  if ( !v11 || v9 >= v11 + 43200000 )
  {
    v92 = 1;
    v93 = 1;
    if ( (int)SHRegGetDWORDW(-2147483646LL, L"Software\\Policies\\Microsoft\\Windows\\GameDVR", L"AllowGameDVR", &v92) < 0 )
      *(_BYTE *)(a1 + 406) = (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &v93) < 0
                          || v93 != 0;
    else
      *(_BYTE *)(a1 + 406) = v92 != 0;
    *(_QWORD *)(a1 + 448) = v10;
  }
  if ( !*(_BYTE *)(a1 + 406) || !*(_BYTE *)(a1 + 407) )
    goto LABEL_28;
  v12 = *(_QWORD **)(a1 + 216);
  v13 = *(_BOOL8 (__fastcall **)(IsGameManager *))(*v12 + 48LL);
  if ( v13 == IsGameManager::KGLIsLoaded )
  {
    if ( !v12[3] )
      goto LABEL_28;
  }
  else if ( !v13(*(IsGameManager **)(a1 + 216)) )
  {
LABEL_28:
    v14 = 0;
    goto LABEL_29;
  }
  v14 = 1;
LABEL_29:
  *(_BYTE *)(a1 + 404) = v14;
LABEL_30:
  v15 = *(_BYTE *)(a1 + 404);
  if ( v6 == v15 )
    goto LABEL_40;
  v16 = *(_QWORD *)(a1 + 216);
  if ( v16 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v16 + 64LL))(*(_QWORD *)(a1 + 216), v15);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6BB,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v17);
  }
  if ( *(_BYTE *)(a1 + 404) )
  {
    started = BroadcastDVRComponent::StartGameControllerHook((BroadcastDVRComponent *)a1);
    v19 = retaddr;
    if ( started >= 0 )
      goto LABEL_40;
    v20 = 1730LL;
  }
  else
  {
    started = BroadcastDVRComponent::ResetGameControllerSystemInfo((BroadcastDVRComponent *)a1, 1);
    v19 = retaddr;
    if ( started >= 0 )
      goto LABEL_40;
    v20 = 1734LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v19,
    (void *)v20,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)started);
LABEL_40:
  v85 = 0;
  v83 = 0;
  if ( *(_BYTE *)(a1 + 404) )
  {
    if ( a3 == 7 || !a3 )
    {
      v38 = *(_QWORD **)(a1 + 224);
      v39 = (__int64 *)v38[1];
      v40 = v38;
      while ( !*((_BYTE *)v39 + 25) )
      {
        if ( v39[4] >= (unsigned __int64)a2 )
        {
          v40 = v39;
          v39 = (__int64 *)*v39;
        }
        else
        {
          v39 = (__int64 *)v39[2];
        }
      }
      if ( v40 == v38 || (unsigned __int64)a2 < v40[4] )
        v40 = *(_QWORD **)(a1 + 224);
      if ( v40 == v38 )
      {
        BroadcastDVRComponent::EvaluateIfViewIsGame(
          (BroadcastDVRComponent *)a1,
          a2,
          &v82,
          &v84,
          &v85,
          &v83,
          &v99,
          &v100);
        try
        {
          v41 = std::make_shared<BroadcastDVRActiveAppInfo>(v122);
          v125 = v41;
          v96 = 0LL;
          if ( &v96 != (__int128 *)v41 )
          {
            v117 = v41 + 8;
            *((_QWORD *)&v96 + 1) = *(_QWORD *)(v41 + 8);
            *(_QWORD *)(v41 + 8) = 0LL;
            v128 = v96;
            *(_QWORD *)&v96 = *(_QWORD *)v41;
            *(_QWORD *)v41 = v128;
          }
          v121 = (std::_Ref_count_base *)*((_QWORD *)&v96 + 1);
          v42 = v87[1];
          *((std::_Ref_count_base **)&v96 + 1) = v87[1];
          v87[1] = v121;
          v115 = (std::_Ref_count_base *)v96;
          *(std::_Ref_count_base **)&v96 = v87[0];
          v87[0] = v115;
          if ( *((_QWORD *)&v96 + 1) )
            std::_Ref_count_base::_Decref(v42);
          if ( v123 )
            std::_Ref_count_base::_Decref(v123);
          *(_QWORD *)v87[0] = v99;
          *((_QWORD *)v87[0] + 1) = v100;
          *((_DWORD *)v87[0] + 4) ^= (*((_DWORD *)v87[0] + 4) ^ v82) & 1;
          *((_DWORD *)v87[0] + 4) ^= (*((_DWORD *)v87[0] + 4) ^ (2 * v84)) & 2;
          *((_DWORD *)v87[0] + 4) ^= (*((_DWORD *)v87[0] + 4) ^ (32 * v83)) & 0x20;
          *((_DWORD *)v87[0] + 4) &= ~8u;
          *((_DWORD *)v87[0] + 5) = 0;
          v124 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                   &v109,
                   (__int64 *)&v91,
                   (__int64 *)v87);
          v116 = a1 + 224;
          v127 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
                   a1 + 224,
                   v124);
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
            a1 + 224,
            (unsigned int)&v132,
            v43,
            v127 + 32,
            v127);
          if ( v110 )
            std::_Ref_count_base::_Decref(v110);
          v44 = v109;
          v129 = v109;
          if ( v109 )
          {
            v109 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          }
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4CF,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_42;
        }
      }
      else
      {
        v45 = (volatile signed __int32 *)v40[6];
        v46 = (std::_Ref_count_base *)v40[5];
        if ( v45 )
          _InterlockedIncrement(v45 + 2);
        v47 = v87[1];
        v134 = v87[1];
        v87[1] = (std::_Ref_count_base *)v45;
        v87[0] = v46;
        if ( v134 )
          std::_Ref_count_base::_Decref(v47);
        if ( (*((_BYTE *)v87[0] + 16) & 4) != 0 )
        {
          BroadcastDVRComponent::EvaluateIfViewIsGame(
            (BroadcastDVRComponent *)a1,
            a2,
            &v82,
            &v84,
            &v85,
            &v83,
            &v99,
            &v100);
          v48 = v87[0];
          if ( (*((_DWORD *)v87[0] + 4) & 1) != 0 && !v82 )
          {
            v88 = (*((_DWORD *)v87[0] + 4) & 8) != 0;
            BroadcastDVRComponent::SendShellNotificationToDVR(a1, 1LL, *(_QWORD *)v87[0], 0LL, &v88);
            v48 = v87[0];
          }
          *((_DWORD *)v48 + 4) ^= (*((_DWORD *)v48 + 4) ^ v82) & 1;
          *((_DWORD *)v87[0] + 4) ^= (*((_DWORD *)v87[0] + 4) ^ (2 * v84)) & 2;
          *((_DWORD *)v87[0] + 4) ^= (*((_DWORD *)v87[0] + 4) ^ (32 * v83)) & 0x20;
        }
      }
      *((_DWORD *)v87[0] + 4) &= ~4u;
      *((_DWORD *)v87[0] + 4) &= ~0x10u;
      v49 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
              &v113,
              (__int64 *)&v91,
              (__int64 *)v87);
      v50 = 0LL;
      if ( &v104 != v49 )
      {
        v50 = *v49;
        *v49 = 0LL;
      }
      v104 = *(_QWORD *)(a1 + 264);
      v51 = v104;
      *(_QWORD *)(a1 + 264) = v50;
      if ( v51 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      v52 = v49 + 1;
      *(_OWORD *)v98 = 0LL;
      if ( v98 == (int *)(v49 + 1) )
      {
        v53 = *(_QWORD *)&v98[2];
        v54 = *(_QWORD *)v98;
      }
      else
      {
        v53 = v49[2];
        v49[2] = 0LL;
        v54 = *v52;
        *(_QWORD *)v98 = *v52;
        *v52 = 0LL;
      }
      *(_QWORD *)&v98[2] = *(_QWORD *)(a1 + 280);
      v55 = *(_QWORD *)&v98[2];
      *(_QWORD *)(a1 + 280) = v53;
      *(_QWORD *)(a1 + 272) = v54;
      if ( v55 && _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 8), 0xFFFFFFFF) == 1 )
      {
        v56 = *(_QWORD *)&v98[2];
        v57 = ***(void (__fastcall ****)(_QWORD))&v98[2];
        if ( (char *)v57 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
          operator delete(*(void **)(*(_QWORD *)&v98[2] + 16LL));
        else
          v57(*(_QWORD *)&v98[2]);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 12), 0xFFFFFFFF) == 1 )
        {
          v58 = *(void **)&v98[2];
          v59 = *(__int64 (__fastcall **)())(**(_QWORD **)&v98[2] + 8LL);
          if ( v59 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Delete_this )
          {
            v60 = *(__int64 (__fastcall **)())(**(_QWORD **)&v98[2] + 16LL);
            if ( v60 == std::_Ref_count<BroadcastDVRActiveAppInfo>::`vector deleting destructor' )
            {
              **(_QWORD **)&v98[2] = &std::_Ref_count_base::`vftable';
              operator delete(v58);
            }
            else
            {
              ((void (__fastcall *)(_QWORD, __int64))v60)(*(_QWORD *)&v98[2], 1LL);
            }
          }
          else
          {
            ((void (__fastcall *)(_QWORD))v59)(*(_QWORD *)&v98[2]);
          }
        }
      }
      if ( v114 )
        std::_Ref_count_base::_Decref(v114);
      v61 = v113;
      if ( v113 )
      {
        v113 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
      v62 = v87[0];
      *(_BYTE *)(a1 + 358) = (*((_DWORD *)v87[0] + 4) & 0x20) != 0;
      if ( (*((_BYTE *)v62 + 16) & 1) != 0 )
      {
        v63 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                v130,
                (__int64 *)&v91,
                (__int64 *)v87);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 240,
          v63);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v130);
        if ( *(_QWORD *)v87[0] )
        {
          v64 = *((_DWORD *)v87[0] + 4);
          v65 = (v64 & 8) != 0;
          v86[0] = v65;
          v66 = (v64 & 1) != 0 && (v64 & 8) == 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1);
          if ( !v65 && v85 )
            BroadcastDVRComponent::InstrumentGamerPresence(v67, *(HWND *)v87[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR(a1, 2LL, *(_QWORD *)v87[0], v66, v86);
          if ( v86[0] )
            *((_DWORD *)v87[0] + 4) |= 8u;
        }
      }
      else
      {
        v68 = *(_QWORD *)(a1 + 192);
        if ( v68 )
        {
          *(_QWORD *)&v108 = a1;
          BYTE8(v108) = 0;
          v105 = v68;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v68);
          v111 = v108;
          v112 = v68;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v68);
          v69 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>(
                             &v102,
                             &v111);
          CurrentThreadId = GetCurrentThreadId();
          if ( v69 )
          {
            hObject = 0LL;
            v97 = 0LL;
            *(_OWORD *)v95 = 0LL;
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                      hObject,
                      0LL,
                      0LL,
                      CurrentThreadId,
                      v69,
                      v95,
                      &v97);
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            v73 = v95[0];
            v74 = v95[0];
            v75 = v95[1];
            if ( v95[0] )
            {
              v76 = (_QWORD *)((char *)v95[0] + 24);
              v73 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v95[0] + 3);
              v95[0] = v73;
              *v76 = 0LL;
              if ( v75 == v74 )
                v75 = 0LL;
              v95[1] = v75;
            }
            if ( v74 )
            {
              do
              {
                Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v74);
                v74 = v73;
                if ( v73 )
                {
                  v77 = (_QWORD *)((char *)v73 + 24);
                  v73 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v73 + 3);
                  *v77 = 0LL;
                  if ( v75 == v74 )
                    v75 = 0LL;
                  v95[1] = v75;
                }
              }
              while ( v74 );
              v95[0] = v73;
            }
            v78 = v97;
            if ( Error >= 0 && v97 )
            {
              Error = 0;
              if ( WaitForSingleObject(*(HANDLE *)(v97 + 56), 0xFFFFFFFF) == -1 )
                Error = ResultFromKnownLastError();
              if ( (*(_BYTE *)(v78 + 132) & 2) == 0 )
              {
                CloseHandle(*(HANDLE *)(v78 + 56));
                *(_QWORD *)(v78 + 56) = 0LL;
              }
              if ( Error >= 0 )
                Error = *(_DWORD *)(v78 + 48);
            }
            if ( hObject )
            {
              AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
              if ( !Windows::Internal::ComTaskPool::s_hEventCache )
              {
                Windows::Internal::ComTaskPool::s_hEventCache = hObject;
                hObject = 0LL;
              }
              ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
              if ( hObject )
                CloseHandle(hObject);
            }
            if ( v78 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
          }
          else
          {
            Error = -2147024882;
          }
          v79 = v102;
          if ( v102 )
          {
            v102 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
          }
          if ( Error < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3A,
              (__int64)"Shell\\inc\\creationthreaddispatcher.h",
              (const char *)(unsigned int)Error);
          v112 = 0LL;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v68 + 28), v70) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 72LL))(v68, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
          v105 = 0LL;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v68 + 28), v80) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 72LL))(v68, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_195;
    }
  }
  else if ( !*(_QWORD *)(a1 + 232) )
  {
LABEL_42:
    v21 = v87[1];
    if ( v87[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v87[1] + 2, 0xFFFFFFFF) == 1 )
    {
      v22 = **(void (__fastcall ***)(std::_Ref_count_base *))v21;
      if ( (char *)v22 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
        std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v21);
      else
        v22(v21);
      std::_Ref_count_base::_Decwref(v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
    return;
  }
  if ( a3 == 9 )
  {
    if ( a2 == *(struct IApplicationView **)(a1 + 240) )
    {
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v87, (__int64 *)(a1 + 248));
      *((_DWORD *)v87[0] + 4) &= ~0x10u;
      if ( (GetWindowLongW(*((HWND *)v87[0] + 1), -16) & 0x20000000) != 0 )
      {
        v23 = *(_QWORD *)v87[0];
        if ( *(_QWORD *)v87[0] )
        {
          v90[0] = (*((_DWORD *)v87[0] + 4) & 8) != 0;
          BroadcastDVRComponent::SendShellNotificationToDVR(a1, 3LL, v23, 0LL, v90);
          v131 = 0LL;
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 240);
        }
      }
      BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0);
    }
    if ( a2 == *(struct IApplicationView **)(a1 + 264) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 16LL) & 0x20) != 0 )
        *(_BYTE *)(a1 + 358) = 0;
      v24 = *(_QWORD *)(a1 + 264);
      if ( v24 )
      {
        *(_QWORD *)(a1 + 264) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v103 = 0LL;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v103);
      v25 = *((_QWORD *)&v103 + 1);
      v26 = v103;
      v106 = v103;
      v103 = 0uLL;
      v107 = *(std::_Ref_count_base **)(a1 + 280);
      v27 = v107;
      *(_QWORD *)(a1 + 280) = v25;
      *(_QWORD *)(a1 + 272) = v26;
      if ( v27 && _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 2, 0xFFFFFFFF) == 1 )
      {
        v28 = v107;
        (**(void (__fastcall ***)(std::_Ref_count_base *))v107)(v107);
        std::_Ref_count_base::_Decwref(v28);
      }
    }
  }
  else if ( a3 == 2 )
  {
    v29 = *(_QWORD **)(a1 + 224);
    v30 = (__int64 *)v29[1];
    v31 = v29;
    while ( !*((_BYTE *)v30 + 25) )
    {
      if ( v30[4] >= (unsigned __int64)a2 )
      {
        v31 = v30;
        v30 = (__int64 *)*v30;
      }
      else
      {
        v30 = (__int64 *)v30[2];
      }
    }
    if ( v31 == v29 || (unsigned __int64)a2 < v31[4] )
      v31 = *(_QWORD **)(a1 + 224);
    if ( v31 != v29 )
    {
      v32 = (volatile signed __int32 *)v31[6];
      v33 = (std::_Ref_count_base *)v31[5];
      if ( v32 )
        _InterlockedIncrement(v32 + 2);
      v34 = v87[1];
      v133 = v87[1];
      v87[1] = (std::_Ref_count_base *)v32;
      v87[0] = v33;
      if ( v133 )
        std::_Ref_count_base::_Decref(v34);
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        a1 + 224,
        v118,
        v31);
      if ( (*((_DWORD *)v87[0] + 4) & 1) != 0 )
      {
        v89 = (*((_DWORD *)v87[0] + 4) & 8) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR(a1, 1LL, *(_QWORD *)v87[0], 0LL, &v89);
        if ( hProvider > 5u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18061C33E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 240) )
      {
        v135 = 0LL;
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 240);
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0);
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 264) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 16LL) & 0x20) != 0 )
          *(_BYTE *)(a1 + 358) = 0;
        v35 = *(_QWORD *)(a1 + 264);
        if ( v35 )
        {
          *(_QWORD *)(a1 + 264) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        v101 = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v101);
        v36 = v101;
        v119 = v101;
        v101 = 0uLL;
        v120 = *(std::_Ref_count_base **)(a1 + 280);
        v37 = v120;
        *(_OWORD *)(a1 + 272) = v36;
        if ( v37 )
          std::_Ref_count_base::_Decref(v37);
      }
    }
  }
LABEL_195:
  v81 = (volatile signed __int32 *)v87[1];
  if ( v87[1] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87[1] + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v81)(v81);
      if ( _InterlockedExchangeAdd(v81 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 8LL))(v81);
    }
  }
  if ( a2 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  }
}
