/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800E5154 (--$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C66DC (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C69F0 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C6AFC (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DB690 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopTabletModePolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE8D0 (-InternalRelease@-$ComPtr@UIVirtualDesktopTabletModePolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DEEEC (-VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DEFA8 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF874 (-InternalRelease@-$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsof.c)
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800DFA2C (-VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFCA0 (-InternalRelease@-$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFEBC (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopSwitchAnimator@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFF6C (-InternalRelease@-$ComPtr@UIVirtualDesktopSwitchAnimator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E02EC (-InternalRelease@-$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E0478 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E06CC (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E08A4 (-CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVis.c)
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E0B50 (-CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesk.c)
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E0C0C (-VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEA.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x1800E1410 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EC094 (-VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3DC (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EC9C8 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F04E0 (-CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualD.c)
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0E04 (-CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@.c)
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800F1210 (-CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPer.c)
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1A18 (-CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1B80 (-CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAK@Z @ 0x1800F21C0 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this, volatile int *a2)
{
  void **v2; // r15
  const struct _GUID *v4; // rcx
  int Instance; // eax
  unsigned int v6; // ebx
  signed __int32 v7; // r13d
  const struct _GUID *v8; // r8
  int v9; // eax
  unsigned int v10; // r14d
  const struct _GUID *v11; // rdx
  int v12; // eax
  struct IVirtualDesktopVisibilityPolicy *v13; // rsi
  const struct _GUID *v14; // r8
  int v15; // eax
  const struct _GUID *v16; // rcx
  int v17; // eax
  const struct _GUID *v18; // rdx
  int v19; // eax
  LANGID ThreadUILanguage; // ax
  bool v21; // bl
  struct IVirtualDesktopPersistence *v22; // rdi
  const struct _GUID *v23; // r9
  int v24; // eax
  const struct _GUID *v25; // rcx
  int v26; // eax
  struct IVirtualDesktopCollection *v27; // rbx
  const struct _GUID *v28; // r9
  int v29; // eax
  void **v30; // r12
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  void *v36; // rdx
  __int64 (__fastcall *v37)(struct IVirtualDesktopPersistence *, _QWORD, void *, struct IVirtualDesktopCollection *, struct IVirtualDesktopAnimationSyncNotificationServicePrivate *); // r14
  struct IVirtualDesktopForegroundPolicy *v38; // rcx
  int v39; // eax
  const struct _GUID *v40; // rdx
  int v41; // eax
  CVirtualDesktopComponent *v42; // r13
  void **v43; // rdi
  void **v44; // r9
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v45; // rdi
  const struct _GUID *v46; // r8
  const struct _GUID *v47; // r9
  int v48; // eax
  const struct _GUID *v49; // r8
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  struct _GUID *v57; // [rsp+28h] [rbp-D8h]
  void **v58; // [rsp+30h] [rbp-D0h]
  _BYTE v59[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v60; // [rsp+44h] [rbp-BCh] BYREF
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v61; // [rsp+48h] [rbp-B8h] BYREF
  struct IVirtualDesktopNotification *v62; // [rsp+50h] [rbp-B0h] BYREF
  void *v63; // [rsp+58h] [rbp-A8h] BYREF
  struct IVirtualDesktopCollection *v64; // [rsp+60h] [rbp-A0h] BYREF
  struct IVirtualDesktopFactory *v65; // [rsp+68h] [rbp-98h] BYREF
  struct IVirtualDesktopDefaultForegroundHandler *v66; // [rsp+70h] [rbp-90h] BYREF
  struct IVirtualDesktopVisibilityPolicy *v67; // [rsp+78h] [rbp-88h] BYREF
  struct IVirtualDesktopRegistryHelpers *v68; // [rsp+80h] [rbp-80h] BYREF
  struct IVirtualDesktopPersistence *v69; // [rsp+88h] [rbp-78h] BYREF
  CVirtualDesktopComponent *v70; // [rsp+90h] [rbp-70h]
  __int128 v71; // [rsp+A0h] [rbp-60h] BYREF
  void *v72; // [rsp+B0h] [rbp-50h]
  __int64 v73; // [rsp+B8h] [rbp-48h]
  __int128 v74; // [rsp+C0h] [rbp-40h]
  void *v75; // [rsp+D0h] [rbp-30h]
  __int64 v76; // [rsp+D8h] [rbp-28h]
  __int128 v77; // [rsp+E0h] [rbp-20h]
  struct IVirtualDesktopNotification *v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+F8h] [rbp-8h]
  GUID v80; // [rsp+100h] [rbp+0h]
  __int64 v81; // [rsp+110h] [rbp+10h]
  __int64 v82; // [rsp+118h] [rbp+18h]
  __int128 v83; // [rsp+120h] [rbp+20h]
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v84; // [rsp+130h] [rbp+30h]
  __int64 v85; // [rsp+138h] [rbp+38h]
  __int128 v86; // [rsp+140h] [rbp+40h]
  __int64 v87; // [rsp+150h] [rbp+50h]
  __int64 v88; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = (void **)((char *)this + 112);
  v70 = this;
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 14, a2);
  Instance = CVirtualDesktopLock_CreateInstance(v4, v2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v7 = _InterlockedExchangeAdd(
           (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
           1u);
    v62 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v62);
    v9 = CVirtualDesktopNotifications_CreateInstance(v7 + 1, (struct IVirtualDesktopLock *)*v2, v8, (void **)&v62);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x30,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_30;
    }
    v67 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease((__int64 *)&v67);
    v12 = CVirtualDesktopVisibilityPolicy_CreateInstance(v62, v11, (void **)&v67);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_29;
    }
    v65 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((__int64 *)&v65);
    v13 = v67;
    v15 = CVirtualDesktopFactory_CreateInstance(v67, (struct IVirtualDesktopLock *)*v2, v14, (void **)&v65);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x36,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_28;
    }
    v68 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&v68);
    v17 = VirtualDesktopRegistryHelpers_CreateInstance(v16, (void **)&v68);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x39,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_27;
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v69);
    v19 = VirtualDesktopPersistence_CreateInstance(v68, v18, (void **)&v69);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_26;
    }
    v64 = 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v21 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((__int64 *)&v64);
    v22 = v69;
    v24 = CVirtualDesktopCollection_CreateInstance(v65, v69, v21, v23, (void **)&v64);
    v10 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3F,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_25;
    }
    v66 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((__int64 *)&v66);
    v26 = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v25, (void **)&v66);
    v10 = v26;
    if ( v26 < 0 )
    {
      v53 = (unsigned int)v26;
      v54 = 66LL;
    }
    else
    {
      v61 = (CVirtualDesktopComponent *)((char *)this + 120);
      Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease((char *)this + 120);
      v27 = v64;
      v29 = CVirtualDesktopForegroundPolicy_CreateInstance(v64, v13, v66, v28, (void **)this + 15);
      v10 = v29;
      if ( v29 < 0 )
      {
        v53 = (unsigned int)v29;
        v54 = 72LL;
      }
      else
      {
        v30 = (void **)((char *)this + 128);
        Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(v30);
        v31 = CVirtualDesktopManager_CreateInstance(
                v27,
                v13,
                v62,
                *(struct IVirtualDesktopForegroundPolicy **)v61,
                v22,
                (struct IVirtualDesktopLock *)*v2,
                (const struct _GUID *)v58,
                v30);
        v10 = v31;
        if ( v31 < 0 )
        {
          v53 = (unsigned int)v31;
          v54 = 81LL;
        }
        else
        {
          v33 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(v32, v59, &v60);
          v10 = v33;
          if ( v33 < 0 )
          {
            v53 = (unsigned int)v33;
            v54 = 85LL;
          }
          else
          {
            v60 &= -(v59[0] != 0);
            v61 = (CVirtualDesktopComponent *)((char *)v70 + 160);
            Microsoft::WRL::ComPtr<IVirtualDesktopTabletModePolicy>::InternalRelease((char *)v70 + 160);
            v34 = VirtualDesktopTabletModePolicy_CreateInstance(v60, v27, *v30, v13, *v2);
            v10 = v34;
            if ( v34 < 0 )
            {
              v53 = (unsigned int)v34;
              v54 = 98LL;
            }
            else
            {
              v35 = *(_QWORD *)v22;
              v36 = *v30;
              v63 = *v30;
              v37 = *(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, void *, struct IVirtualDesktopCollection *, struct IVirtualDesktopAnimationSyncNotificationServicePrivate *))(v35 + 40);
              v38 = *(struct IVirtualDesktopForegroundPolicy **)v61;
              v61 = *(struct IVirtualDesktopAnimationSyncNotificationServicePrivate **)v61;
              if ( (char *)v37 == (char *)VirtualDesktopPersistence::RestoreVirtualDesktopState )
                v39 = VirtualDesktopPersistence::RestoreVirtualDesktopState(v22, v60, v36, v27, v38);
              else
                v39 = v37(v22, v60, v63, v27, v61);
              v10 = v39;
              if ( v39 >= 0 )
              {
                v61 = 0LL;
                Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(&v61);
                v41 = VirtualDesktopAnimationSyncNotifications_CreateInstance(v7 + 1, v40, (void **)&v61);
                v10 = v41;
                if ( v41 < 0 )
                {
                  v55 = 106LL;
                }
                else
                {
                  v42 = v70;
                  v43 = (void **)((char *)v70 + 136);
                  Microsoft::WRL::ComPtr<IVirtualDesktopSwitchAnimator>::InternalRelease((char *)v70 + 136);
                  v44 = v43;
                  v45 = v61;
                  v41 = VirtualDesktopSwitchAnimator_CreateInstance(
                          (struct IVirtualDesktopManagerPrivate *)*v30,
                          v61,
                          v46,
                          v44);
                  v10 = v41;
                  if ( v41 >= 0 )
                  {
                    v63 = 0LL;
                    Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease(&v63);
                    v48 = CVirtualDesktopHotkeyHandler_CreateInstance(
                            (struct IVirtualDesktopManagerPrivate *)*v30,
                            *((struct IVirtualDesktopSwitchAnimator **)v42 + 17),
                            (struct IVirtualDesktopLock *)*v2,
                            v47,
                            &v63);
                    v10 = v48;
                    if ( v48 < 0 )
                    {
                      v56 = 114LL;
                    }
                    else
                    {
                      Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager>::InternalRelease((char *)v42 + 144);
                      v48 = VirtualDesktopWindowMoveManager_CreateInstance(
                              (struct IVirtualDesktopManagerPrivate *)*v30,
                              v27,
                              v49,
                              (void **)v42 + 18);
                      v10 = v48;
                      if ( v48 < 0 )
                      {
                        v56 = 119LL;
                      }
                      else
                      {
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v42 + 19);
                        v48 = VirtualDesktopsApi_CreateInstance(
                                (struct IVirtualDesktopManagerPrivate *)*v30,
                                v27,
                                v13,
                                *((struct IVirtualDesktopWindowMoveManager **)v42 + 18),
                                (struct IVirtualDesktopLock *)*v2,
                                v57,
                                (void **)v42 + 19);
                        v10 = v48;
                        if ( v48 < 0 )
                        {
                          v56 = 127LL;
                        }
                        else
                        {
                          v72 = *v30;
                          v84 = v45;
                          v73 = 0LL;
                          v75 = v63;
                          v76 = 0LL;
                          v71 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
                          v78 = v62;
                          v79 = 0LL;
                          v50 = *((_QWORD *)v42 + 19);
                          v74 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
                          v81 = v50;
                          v82 = 0LL;
                          v85 = 0LL;
                          v51 = *((_QWORD *)v42 + 20);
                          v77 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
                          v87 = v51;
                          v88 = 0LL;
                          v80 = IID_IVirtualDesktopManager;
                          v83 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
                          v86 = *(_OWORD *)&SID_VirtualDesktopTabletModePolicyService.Revision;
                          v48 = CImmersiveShellComponent::RegisterServiceInformation(
                                  (CVirtualDesktopComponent *)((char *)v42 + 32),
                                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v71,
                                  6u);
                          v10 = v48;
                          if ( v48 >= 0 )
                          {
LABEL_22:
                            Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease(&v63);
LABEL_23:
                            Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(&v61);
LABEL_24:
                            Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((__int64 *)&v66);
LABEL_25:
                            Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((__int64 *)&v64);
LABEL_26:
                            Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v69);
LABEL_27:
                            Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&v68);
LABEL_28:
                            Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((__int64 *)&v65);
LABEL_29:
                            Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease((__int64 *)&v67);
LABEL_30:
                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v62);
                            return v10;
                          }
                          v56 = 138LL;
                        }
                      }
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)v56,
                      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                      (const char *)(unsigned int)v48);
                    goto LABEL_22;
                  }
                  v55 = 111LL;
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v55,
                  (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                  (const char *)(unsigned int)v41);
                goto LABEL_23;
              }
              v53 = (unsigned int)v39;
              v54 = 101LL;
            }
          }
        }
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v54,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)v53);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
  return v6;
}
