/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0
 * Callers:
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180028FD0 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x1800291F0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x180056378 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800AF190 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800C0880 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1800C5E50 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802D48D0 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802D4900 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800150B8 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180015414 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflector.c)
 *     ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ @ 0x180028FF8 (--1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x18002A6B8 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     ??E?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18002AA38 (--E-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$ComPtr@VFullscreenEven.c)
 *     ?rehash@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAAX_K@Z @ 0x18002AA4C (-rehash@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002AAE4 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002AD10 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 *     ?_Unchecked_begin@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@XZ @ 0x18002B1C0 (-_Unchecked_begin@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAU.c)
 *     ??1?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA@XZ @ 0x18002B214 (--1-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$allo.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18002B240 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ @ 0x18002B2B4 (-EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ.c)
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ @ 0x18002B474 (-end@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equa.c)
 *     ?find@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AEB_J@Z @ 0x18002B490 (-find@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18002B4EC (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18002BDD4 (-clear@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800774E0 (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008200C (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_18008200C.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18009C58C (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1800EDA4C (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     ??D?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@QEBAAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@XZ @ 0x1800F2714 (--D-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$ComPtr@VFullscreenEven.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180128FF8 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18017152C (--0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z @ 0x1801A487C (--0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV-$SimpleVectorView@PEAUIUnknown@@V-$Vecto.c)
 *     ??0?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEAA@XZ @ 0x1801DC7F0 (--0-$_Uhash_compare@HU-$hash@H@std@@U-$equal_to@H@2@@std@@QEAA@XZ.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_25495582e01c220b49bc381fe2ef8aa2___ @ 0x1802D3808 (CGlobalRudeWindowManager--ForEachWindow__lambda_25495582e01c220b49bc381fe2ef8aa2___.c)
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1802D3E08 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     ??0?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@1@AEBV?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@1@@Z @ 0x1802D4100 (--0-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V-$_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  int v5; // eax
  int v6; // eax
  void *v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // rax
  const char *v10; // r9
  _QWORD *v11; // r14
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, GUID *, IUnknown **); // rdi
  IUnknown *v18; // rcx
  int v19; // eax
  IUnknown *v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  HRESULT v24; // eax
  RTL_SRWLOCK **v25; // rax
  __m128i v26; // xmm0
  __int64 v27; // xmm1_8
  _QWORD *v28; // rax
  __int64 v29; // r8
  bool v30; // si
  HWND v31; // rdi
  __int64 v32; // rax
  bool v33; // cl
  void *v34; // rcx
  IUnknown *v35; // rcx
  __int64 v36; // rdi
  __int64 (__fastcall *v37)(__int64, _QWORD, GUID *, IUnknown **); // rbx
  int v38; // eax
  HWND *v39; // rax
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  IUnknown *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v46; // rcx
  __int64 v47; // rax
  int v48; // eax
  __int64 v49; // rdx
  void *v50; // rdi
  void *v51; // rbx
  HANDLE ProcessHeap; // rax
  void *v53; // rbx
  HANDLE v54; // rax
  const struct _tlgProvider_t *v55; // rax
  int v56; // [rsp+20h] [rbp-E0h]
  char *v57; // [rsp+30h] [rbp-D0h] BYREF
  void *v58; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v59; // [rsp+40h] [rbp-C0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v61; // [rsp+50h] [rbp-B0h]
  int v62[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v64; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v65; // [rsp+70h] [rbp-90h] BYREF
  __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  int v67; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  int v69; // [rsp+90h] [rbp-70h]
  __int64 v70; // [rsp+98h] [rbp-68h]
  __int64 *v71; // [rsp+A0h] [rbp-60h]
  IUnknown *v72; // [rsp+A8h] [rbp-58h]
  _BYTE v73[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v74[8]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v75; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-30h]
  _BYTE v77[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v78[16]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v79[56]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v80; // [rsp+130h] [rbp+30h]
  _BYTE v81[40]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v82[16]; // [rsp+160h] [rbp+60h] BYREF
  struct tagRECT v83; // [rsp+170h] [rbp+70h] BYREF
  void **v84; // [rsp+180h] [rbp+80h] BYREF
  int v85; // [rsp+188h] [rbp+88h] BYREF
  char v86; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v87[32]; // [rsp+190h] [rbp+90h] BYREF
  int v88; // [rsp+1B0h] [rbp+B0h] BYREF
  const char *v89; // [rsp+1B8h] [rbp+B8h]
  LPVOID v90; // [rsp+1C0h] [rbp+C0h]
  char v91; // [rsp+1C8h] [rbp+C8h]
  int v92; // [rsp+1D0h] [rbp+D0h]
  __int128 v93; // [rsp+1D8h] [rbp+D8h]
  __int128 v94; // [rsp+1E8h] [rbp+E8h]
  __int128 v95; // [rsp+1F8h] [rbp+F8h]
  __int128 v96; // [rsp+208h] [rbp+108h]
  __int128 v97; // [rsp+218h] [rbp+118h]
  __int128 v98; // [rsp+228h] [rbp+128h]
  __int128 v99; // [rsp+238h] [rbp+138h]
  __int128 v100; // [rsp+248h] [rbp+148h]
  __int128 v101; // [rsp+258h] [rbp+158h]
  __int64 v102; // [rsp+268h] [rbp+168h]
  LPVOID lpMem[2]; // [rsp+270h] [rbp+170h]
  int v104; // [rsp+280h] [rbp+180h]
  __int64 v105; // [rsp+288h] [rbp+188h]
  int *v106; // [rsp+290h] [rbp+190h]
  void *v107; // [rsp+298h] [rbp+198h] BYREF
  _QWORD v108[3]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v109; // [rsp+2B8h] [rbp+1B8h]
  int *v110; // [rsp+2C0h] [rbp+1C0h]
  char v111; // [rsp+2C8h] [rbp+1C8h]
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v85 = 0;
  v86 = 0;
  v91 = 0;
  v88 = 0;
  v89 = "CalculateRudeWindows";
  v90 = 0LL;
  v92 = 0;
  *(_OWORD *)lpMem = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v104 = 1;
  v105 = 0LL;
  v106 = &v85;
  v107 = 0LL;
  v108[0] = 0LL;
  v108[1] = &v84;
  v108[2] = 0LL;
  v109 = 0;
  v110 = &v88;
  v111 = 0;
  v84 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(&v84, a2, a3);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x201,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v56);
  v65 = 0;
  v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v65);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x204,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5,
      v56);
  *(_QWORD *)v62 = 0LL;
  v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, v62);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x207,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6,
      v56);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Unchecked_begin(
    a1 + 656,
    &v58);
  v7 = *(void **)(a1 + 664);
  while ( v58 != v7 )
  {
    v39 = (HWND *)std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>,std::_Iterator_base0>::operator*(&v58);
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&v84,
      *(struct IRudeWindowWin32Functions **)(a1 + 800),
      *v39);
    std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>,std::_Iterator_base0>::operator++(&v58);
  }
  v8 = v65;
  v9 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>(&v57);
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>(
    v77,
    v9);
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::rehash(
    v77,
    v8);
  if ( *(_QWORD *)(a1 + 672) )
  {
    LODWORD(v57) = 0;
    _lambda_69cb6301faf848a42c2f525668ff57c4_::_lambda_69cb6301faf848a42c2f525668ff57c4_(
      (unsigned int)v81,
      a1,
      (unsigned int)v77,
      (unsigned int)&v84,
      (__int64)v62,
      (__int64)&v57);
    if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_25495582e01c220b49bc381fe2ef8aa2___(a1, v81) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x27A,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v10);
    if ( (int)v57 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27B,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v57,
        v56);
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 816) )
  {
LABEL_9:
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::clear(a1 + 720);
    *(_BYTE *)(a1 + 816) = 0;
    v11 = (_QWORD *)_lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(
                      v81,
                      v77,
                      &v84,
                      a1);
    v12 = *(_QWORD *)v62;
    v66 = *(_QWORD *)v62;
    if ( *(_QWORD *)v62 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v62 + 8LL))(*(_QWORD *)v62);
    v67 = 0;
    v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v67);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v13,
        v56);
    v14 = 0LL;
    v59 = 0;
    punk = 0LL;
    v15 = &v66;
    v61 = &v66;
    if ( v67 )
    {
      while ( 1 )
      {
        v16 = *v15;
        v17 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)*v15 + 32LL);
        v18 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v18->Release)(v18);
          v14 = v59;
        }
        v19 = v17(v16, v14, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
        if ( v19 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v19,
          v56);
        v14 = v59 + 1;
        v59 = v14;
        v15 = v61;
        if ( (unsigned int)v14 >= *((_DWORD *)v61 + 2) )
          goto LABEL_18;
      }
      v15 = v61;
      LODWORD(v14) = v59;
    }
LABEL_18:
    v69 = v67;
    v70 = 0LL;
    v71 = &v66;
    while ( 1 )
    {
LABEL_19:
      if ( v15 == v71 && (_DWORD)v14 == v69 )
      {
LABEL_62:
        v42 = v70;
        if ( v70 )
        {
          v70 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
        }
        v43 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v43->Release)(v43);
        }
        v44 = v66;
        if ( v66 )
        {
          v66 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
        wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v84);
        std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v79);
        std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::~list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>(v78);
        v45 = *(_QWORD *)v62;
        if ( *(_QWORD *)v62 )
        {
          *(_QWORD *)v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
        v46 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v46 + 16LL))(v46);
        }
        RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows((RudeWindowTraceLogging::CalculateRudeWindows *)&v84);
        return;
      }
      v20 = punk;
      v72 = punk;
      if ( punk )
        ((void (__fastcall *)(IUnknown *))punk->AddRef)(punk);
      LODWORD(v57) = 0;
      v21 = ((__int64 (__fastcall *)(IUnknown *, char **))v20->__vftable[2].QueryInterface)(v20, &v57);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEA,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v21,
          v56);
LABEL_106:
        ((void (__fastcall *)(IUnknown *))v20->Release)(v20);
        goto LABEL_62;
      }
      if ( !(_DWORD)v57 )
        goto LABEL_106;
      v68 = 0LL;
      v22 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v20->__vftable[1].Release)(v20, &v68);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x284,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v22,
          v56);
      v83 = 0LL;
      v23 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))v20->__vftable[3].QueryInterface)(v20, &v83);
      if ( v23 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x287,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v23,
          v56);
      v58 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
      v24 = IUnknown_QueryService(v20, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &v58);
      if ( v24 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x28A,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v24,
          v56);
      std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::find(
        *v11,
        &v64,
        &v68);
      v25 = (RTL_SRWLOCK **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                              *v11,
                              v73);
      if ( v64 == *v25 )
      {
        v26 = 0LL;
        LODWORD(v80) = 2;
        v27 = v80;
      }
      else
      {
        v47 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v64);
        v26 = *(__m128i *)(v47 + 8);
        v27 = *(_QWORD *)(v47 + 24);
      }
      v75 = v26;
      v76 = v27;
      v28 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                        *v11,
                        v74);
      v30 = v29 != *v28
         && *(_DWORD *)(std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v64)
                      + 24) == 1;
      v31 = (HWND)_mm_srli_si128(v26, 8).m128i_u64[0];
      RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        (RudeWindowTraceLogging::CalculateRudeWindows *)v11[1],
        *(struct IRudeWindowWin32Functions **)(v11[2] + 800LL),
        &v83,
        v30,
        v31,
        (HWND)v26.m128i_i64[0]);
      v32 = v11[2];
      v33 = *(_BYTE *)(v32 + 816) || v30;
      *(_BYTE *)(v32 + 816) = v33;
      if ( v31 )
        break;
      if ( !v30 )
        goto LABEL_37;
LABEL_38:
      (*(void (__fastcall **)(void *, bool, HWND))(*(_QWORD *)v58 + 56LL))(v58, v30, v31);
      v34 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
      }
      ((void (__fastcall *)(IUnknown *))v20->Release)(v20);
      LODWORD(v14) = ++v59;
      v35 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v35->Release)(v35);
        LODWORD(v14) = v59;
      }
      v15 = v61;
      if ( (unsigned int)v14 < *((_DWORD *)v61 + 2) )
      {
        while ( 1 )
        {
          v36 = *v15;
          v37 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)*v15 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
          v38 = v37(v36, v59, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
          if ( v38 >= 0 )
            break;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x35,
            (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
            (const char *)(unsigned int)v38,
            v56);
          LODWORD(v14) = v59 + 1;
          v59 = v14;
          v15 = v61;
          if ( (unsigned int)v14 >= *((_DWORD *)v61 + 2) )
            goto LABEL_19;
        }
        v15 = v61;
        LODWORD(v14) = v59;
      }
    }
    if ( v30 )
      goto LABEL_38;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
      v11[2] + 720LL,
      v82,
      &v75);
LABEL_37:
    v31 = 0LL;
    goto LABEL_38;
  }
  RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn((RudeWindowTraceLogging::CalculateRudeWindows *)&v84);
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v84);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v79);
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::~list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>(v78);
  v40 = *(_QWORD *)v62;
  if ( *(_QWORD *)v62 )
  {
    *(_QWORD *)v62 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v41 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v84 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  if ( !v107 )
    goto LABEL_52;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v84,
    &v64);
  if ( v107 && *(_DWORD *)v107 == 1 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v64);
LABEL_52:
    if ( *v106 == 1 )
    {
      v48 = v106[22];
      LODWORD(v57) = v48;
      v49 = 2147942974LL;
      if ( v48 < 0 )
        v49 = (unsigned int)v48;
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v106,
        v49,
        &v57);
      ((void (__fastcall *)(void ***))v84[1])(&v84);
    }
    goto LABEL_53;
  }
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v107);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v64);
LABEL_53:
  if ( v109 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v108);
  if ( v107 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v107, 0xFFFFFFFF) == 1 )
    {
      v50 = v107;
      if ( v107 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v107 + 8);
        operator delete(v50, (const struct std::nothrow_t *)0x110);
      }
    }
    v107 = 0LL;
  }
  if ( lpMem[0] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem[0], 0xFFFFFFFF) == 1 )
    {
      v51 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v51);
    }
    *(_OWORD *)lpMem = 0LL;
  }
  if ( v91 )
  {
    v53 = v90;
    v54 = GetProcessHeap();
    HeapFree(v54, 0, v53);
    v91 = 0;
  }
  v90 = 0LL;
  if ( v85 == 1 )
  {
    v85 = 2;
    v55 = WindowManagementLogging::Provider();
    _tlgWriteActivityAutoStop<0,5>(v55, v87);
  }
}
