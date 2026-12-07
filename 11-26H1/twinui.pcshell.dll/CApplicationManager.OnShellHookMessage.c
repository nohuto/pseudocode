/*
 * XREFs of ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 *     CDelayIAMOperations::CDelayedOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___::operator()
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 *     ?_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z
 *     ?_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z
 *     ?_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z
 *     ?RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@OnShellHookMessage@IamTraceLogging@@QEAAX_KPEAUHWND__@@@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CApplicationManager::OnShellHookMessage(
        CApplicationManager *this,
        ShellManagedWindowHelper *a2,
        CallerIdentity *a3)
{
  CallerIdentity *v3; // r15
  CApplicationManager *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r12
  int v8; // ebx
  int v9; // eax
  DWORD CurrentThreadId; // ebx
  HRESULT ApartmentType; // esi
  int v12; // eax
  struct IObjectArray *v13; // r14
  HWND v14; // rbx
  unsigned int v15; // r12d
  bool v16; // r15
  __int64 *v17; // rcx
  __int64 v18; // rax
  char v19; // al
  int v20; // r15d
  struct IImmersiveMonitor *v21; // rbx
  struct IObjectArray *v22; // rbx
  unsigned __int64 v23; // r14
  unsigned __int64 i; // rdi
  char v25; // di
  volatile signed __int32 *v26; // rdx
  struct IImmersiveApplication *v27; // rcx
  __int64 v29; // rcx
  unsigned __int8 (__fastcall *v30)(__int64, struct IObjectArray *); // rax
  struct IObjectArray *v31; // rbx
  struct ISyncIAMEventHandler *v32; // rcx
  struct IObjectArray *v33; // rcx
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // rcx
  RTL_SRWLOCK *v35; // rbx
  struct CDelayIAMOperations::COperation *v36; // r15
  APTTYPEQUALIFIER v37; // eax
  int v38; // edx
  void *v39; // rbx
  APTTYPEQUALIFIER pAptQualifier[2]; // [rsp+50h] [rbp-B0h] BYREF
  APTTYPE pAptType; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  CallerIdentity *v43; // [rsp+68h] [rbp-98h] BYREF
  bool v44; // [rsp+70h] [rbp-90h] BYREF
  struct ISyncIAMEventHandler *v45; // [rsp+78h] [rbp-88h] BYREF
  struct IImmersiveApplication *v46; // [rsp+80h] [rbp-80h] BYREF
  ShellManagedWindowHelper *v47; // [rsp+88h] [rbp-78h] BYREF
  struct IObjectArray *v48; // [rsp+90h] [rbp-70h]
  unsigned int v49; // [rsp+98h] [rbp-68h]
  char v50; // [rsp+9Ch] [rbp-64h]
  char v51; // [rsp+9Dh] [rbp-63h]
  unsigned int v52; // [rsp+A0h] [rbp-60h]
  char v53; // [rsp+A4h] [rbp-5Ch]
  HWND hWnd[2]; // [rsp+A8h] [rbp-58h]
  struct IObjectArray *v55; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  __int64 v58; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+D8h] [rbp-28h]
  HRESULT v60; // [rsp+E0h] [rbp-20h]
  void **v61; // [rsp+F0h] [rbp-10h] BYREF
  int v62; // [rsp+F8h] [rbp-8h] BYREF
  char v63; // [rsp+FCh] [rbp-4h]
  int v64; // [rsp+120h] [rbp+20h] BYREF
  const char *v65; // [rsp+128h] [rbp+28h]
  __int64 v66; // [rsp+130h] [rbp+30h]
  char v67; // [rsp+138h] [rbp+38h]
  int v68; // [rsp+140h] [rbp+40h]
  char v69[152]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v70; // [rsp+1E0h] [rbp+E0h]
  int v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  int *v73; // [rsp+200h] [rbp+100h]
  void *v74; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v75[3]; // [rsp+210h] [rbp+110h] BYREF
  int v76; // [rsp+228h] [rbp+128h]
  int *v77; // [rsp+230h] [rbp+130h]
  char v78; // [rsp+238h] [rbp+138h]
  WCHAR Filename[264]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v3 = a3;
  v43 = a3;
  v6 = (CApplicationManager *)((char *)this - 160);
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))(((unsigned __int64)this + 232) & -(__int64)(this != (CApplicationManager *)160));
  v42 = v7;
  v59 = v7;
  v8 = *((_DWORD *)v7 + 11);
  if ( v8 == 2 )
  {
    goto LABEL_4;
  }
  v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
  {
    goto LABEL_3;
  }
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
    {
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_18;
    }
    v12 = 1;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
  }
  else
  {
    v12 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  }
  if ( v12 == 1 )
  {
    if ( v8 == 1 )
    {
      if ( (unsigned int)IsAppCompatModeEnabled(16LL) )
      {
        v9 = 2;
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      }
      else
      {
        v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      }
LABEL_3:
      if ( v9 != 1 )
      {
        goto LABEL_18;
      }
    }
LABEL_4:
    if ( *((_DWORD *)v7 + 10) == -3 )
    {
      goto LABEL_18;
    }
    CurrentThreadId = 0;
    pAptType = APTTYPE_STA;
    pAptQualifier[0] = APTTYPEQUALIFIER_NONE;
    ApartmentType = CoGetApartmentType(&pAptType, pAptQualifier);
    if ( ApartmentType >= 0 )
    {
      switch ( pAptType )
      {
        case APTTYPE_STA:
          goto LABEL_10;
        case APTTYPE_MTA:
          goto LABEL_12;
        case APTTYPE_NA:
          CurrentThreadId = -1;
LABEL_12:
          if ( CurrentThreadId != *((_DWORD *)v7 + 10) )
          {
            ApartmentType = -2147417842;
          }
LABEL_125:
          if ( ApartmentType < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              200LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
              (const char *)(unsigned int)ApartmentType);
            goto LABEL_19;
          }
          goto LABEL_18;
        case APTTYPE_MAINSTA:
LABEL_10:
          CurrentThreadId = GetCurrentThreadId();
          goto LABEL_12;
      }
    }
    if ( ApartmentType < 0 )
    {
      goto LABEL_125;
    }
    goto LABEL_12;
  }
LABEL_18:
  ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
LABEL_19:
  v60 = ApartmentType;
  v47 = a2;
  v48 = (struct IObjectArray *)v3;
  v49 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  *(_OWORD *)hWnd = 0LL;
  if ( a2 == (ShellManagedWindowHelper *)17
    || a2 == (ShellManagedWindowHelper *)18
    || a2 == (ShellManagedWindowHelper *)19
    || a2 == (ShellManagedWindowHelper *)20
    || a2 == (ShellManagedWindowHelper *)26
    || a2 == (ShellManagedWindowHelper *)29
    || a2 == (ShellManagedWindowHelper *)32
    || a2 == (ShellManagedWindowHelper *)34
    || (v50 = 1, a2 == (ShellManagedWindowHelper *)65533) )
  {
    v50 = 0;
  }
  v46 = 0LL;
  v62 = 0;
  v63 = 0;
  v67 = 0;
  v64 = 0;
  v65 = "OnShellHookMessage";
  v66 = 0LL;
  v68 = 0;
  v70 = 0LL;
  memset_0(v69, 0, sizeof(v69));
  v71 = 1;
  v72 = 0LL;
  v73 = &v62;
  v74 = 0LL;
  v75[0] = 0LL;
  v75[1] = &v61;
  v75[2] = 0LL;
  v76 = 0;
  v77 = &v64;
  v78 = 0;
  v61 = &IamTraceLogging::OnShellHookMessage::`vftable';
  IamTraceLogging::OnShellHookMessage::StartActivity((IamTraceLogging::OnShellHookMessage *)&v61, (__int64)a2, (HWND)v3);
  if ( (unsigned __int64)a2 - 65534 > 1
    && CApplicationManager::_AnalyzeShellNotification((CApplicationManager **)v6, &v47) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( (unsigned __int64)v47 <= 0x19 )
    {
      if ( v47 != (ShellManagedWindowHelper *)25 )
      {
        if ( v47 == (ShellManagedWindowHelper *)17 )
        {
          CApplicationManager::_HandleWindowCreation(v6, (const struct CApplicationManager::HSHELL_DATA *const)&v47);
          goto LABEL_54;
        }
        if ( v47 == (ShellManagedWindowHelper *)18 )
        {
          v29 = *((_QWORD *)this + 47);
          v30 = *(unsigned __int8 (__fastcall **)(__int64, struct IObjectArray *))(*(_QWORD *)v29 + 72LL);
        }
        else
        {
          if ( v47 == (ShellManagedWindowHelper *)19 )
          {
            goto LABEL_92;
          }
          if ( v47 == (ShellManagedWindowHelper *)20 )
          {
            CApplicationManager::_HandleMonitorChanged(v6, (const struct CApplicationManager::HSHELL_DATA *const)&v47);
            goto LABEL_54;
          }
          if ( v47 == (ShellManagedWindowHelper *)21 )
          {
            if ( v49 - 2 > 1 )
            {
              goto LABEL_41;
            }
            CApplicationManager::_HandleImmersiveOwnedWindowVisibilityChange(
              v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v47,
              (HWND)v3);
            goto LABEL_54;
          }
          if ( v47 != (ShellManagedWindowHelper *)22 )
          {
            if ( v47 != (ShellManagedWindowHelper *)23 )
            {
              if ( v47 == (ShellManagedWindowHelper *)24 )
              {
LABEL_41:
                v13 = v48;
                v14 = (HWND)v48;
                if ( hWnd[1] )
                {
                  v14 = hWnd[1];
                }
                v15 = v52;
                v16 = v47 == (ShellManagedWindowHelper *)21;
                *(_QWORD *)pAptQualifier = 0LL;
                if ( GetShellWindow() != v14
                  && !(unsigned int)GetPropW(v14, L"MultimonitorActivationException")
                  && (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 94) + 24LL))(*((_QWORD *)v6 + 94)) != v14 )
                {
                  (*(void (__fastcall **)(_QWORD, HWND, GUID *, GUID *, APTTYPEQUALIFIER *))(**((_QWORD **)v6 + 70)
                                                                                           + 88LL))(
                    *((_QWORD *)v6 + 70),
                    v14,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    pAptQualifier);
                }
                v17 = (__int64 *)*((_QWORD *)v6 + 67);
                v18 = *v17;
                if ( v16 )
                {
                  v19 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray *, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))(v18 + 24))(
                          v17,
                          v13,
                          v15,
                          0LL,
                          *(_QWORD *)pAptQualifier,
                          0,
                          0,
                          0LL);
                  v20 = 3;
                }
                else
                {
                  v19 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray *, _QWORD))(v18 + 32))(
                          v17,
                          v13,
                          *(_QWORD *)pAptQualifier);
                  v20 = 2;
                }
                if ( v19 )
                {
                  v21 = *(struct IImmersiveMonitor **)pAptQualifier;
                  if ( !*(_QWORD *)pAptQualifier )
                  {
                    goto LABEL_51;
                  }
                  pAptType = APTTYPE_STA;
                  (*(void (__fastcall **)(_QWORD, APTTYPE *))(**((_QWORD **)v6 + 70) + 32LL))(
                    *((_QWORD *)v6 + 70),
                    &pAptType);
                  if ( (unsigned int)pAptType > APTTYPE_MTA
                    && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 66) + 56LL))(*((_QWORD *)v6 + 66)) == 1
                    && (*(unsigned __int8 (__fastcall **)(_QWORD, struct IObjectArray *))(**((_QWORD **)v6 + 67) + 88LL))(
                         *((_QWORD *)v6 + 67),
                         v13) )
                  {
                    v55 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
                    if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(v6, v21, &v55) >= 0 )
                    {
                      v45 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                      if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(v6, &v45) >= 0 )
                      {
                        (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, unsigned __int64, _QWORD, int, int, int))(*(_QWORD *)v45 + 24LL))(
                          v45,
                          v55,
                          ((unsigned __int64)v6 + 248) & -(__int64)(v6 != 0LL),
                          0LL,
                          1,
                          v20,
                          0xFFFF);
                      }
                      v32 = v45;
                      if ( v45 )
                      {
                        v45 = 0LL;
                        (*(void (__fastcall **)(struct ISyncIAMEventHandler *))(*(_QWORD *)v32 + 16LL))(v32);
                      }
                    }
                    v33 = v55;
                    if ( v55 )
                    {
                      v55 = 0LL;
                      ((void (__fastcall *)(struct IObjectArray *))v33->lpVtbl->Release)(v33);
                    }
                  }
                }
                v21 = *(struct IImmersiveMonitor **)pAptQualifier;
LABEL_51:
                if ( v21 )
                {
                  *(_QWORD *)pAptQualifier = 0LL;
                  (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v21 + 16LL))(v21);
                }
                v7 = v42;
                LODWORD(v3) = (_DWORD)v43;
              }
LABEL_54:
              ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
              goto LABEL_55;
            }
LABEL_92:
            v42 = 0LL;
            if ( v49 == 2 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
              v55 = v48;
              LODWORD(v56) = 2;
              if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                          (__int64)v6,
                          (__int64 *)&v55,
                          &v42,
                          (unsigned __int64 *)&v43) >= 0 )
              {
                CApplicationManager::_UpdatePerApplicationDataIfNeeded((__int64)v6, v42, (CallerIdentity *)v48, 0);
              }
            }
            (*(void (__fastcall **)(_QWORD, struct IObjectArray *, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)v6 + 68) + 24LL))(
              *((_QWORD *)v6 + 68),
              v48,
              v49,
              v42);
            CApplicationManager::_HandleActivation2((__int64)v6, (struct ISyncIAMEventHandler *)&v47, 1);
            v34 = v42;
            if ( v42 )
            {
              v42 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v34)[2])(v34);
            }
            goto LABEL_54;
          }
          v29 = *((_QWORD *)this + 47);
          v30 = *(unsigned __int8 (__fastcall **)(__int64, struct IObjectArray *))(*(_QWORD *)v29 + 64LL);
        }
        v31 = v48;
        if ( !v30(v29, v48) )
        {
          (*(void (__fastcall **)(_QWORD, struct IObjectArray *))(**((_QWORD **)this + 54) + 32LL))(
            *((_QWORD *)this + 54),
            v31);
        }
        goto LABEL_54;
      }
LABEL_118:
      CApplicationManager::_HandleWindowBecameOwned(
        v6,
        (HWND)v3,
        (const struct CApplicationManager::HSHELL_DATA *const)&v47);
      goto LABEL_54;
    }
    if ( v47 != (ShellManagedWindowHelper *)26 )
    {
      if ( v47 != (ShellManagedWindowHelper *)27 )
      {
        if ( v47 == (ShellManagedWindowHelper *)28 )
        {
          goto LABEL_118;
        }
        if ( v47 == (ShellManagedWindowHelper *)29 )
        {
          goto LABEL_111;
        }
        if ( v47 != (ShellManagedWindowHelper *)30 )
        {
          if ( v47 == (ShellManagedWindowHelper *)32 )
          {
            v43 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
            v55 = v48;
            LODWORD(v56) = 2;
            if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                        (__int64)v6,
                        (__int64 *)&v55,
                        &v43,
                        0LL) >= 0 )
            {
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v46);
              (**(void (__fastcall ***)(CallerIdentity *, GUID *, struct IImmersiveApplication **))v43)(
                v43,
                &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                &v46);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
          }
          else if ( v47 == (ShellManagedWindowHelper *)34 && v49 == 2 )
          {
            CApplicationManager::_HandleApplicationRequestActivation(
              v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v47);
          }
          goto LABEL_54;
        }
      }
      CApplicationManager::_HandleWindowChangedOwner(
        v6,
        (const struct CApplicationManager::HSHELL_DATA *const)&v47,
        (HWND)v3);
      goto LABEL_54;
    }
LABEL_111:
    CApplicationManager::_HandleWindowBecameUnowned(v6, (const struct CApplicationManager::HSHELL_DATA *const)&v47);
    goto LABEL_54;
  }
LABEL_55:
  if ( v47 == (ShellManagedWindowHelper *)32 )
  {
    CApplicationManager::_HandleCloseRequested(v6, (HWND *)&v47, v46);
  }
  else if ( v47 == (ShellManagedWindowHelper *)65534 || v47 == (ShellManagedWindowHelper *)0xFFFF )
  {
    CApplicationManager::OnMessage(
      (CDelayIAMOperations **)this + 5,
      (v47 != (ShellManagedWindowHelper *)0xFFFF) + 1025,
      0,
      (int)v3,
      &v44);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v22 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v23 = *((_QWORD *)this + 102);
  if ( v23 )
  {
    v22 = (struct IObjectArray *)*((_QWORD *)this + 101);
    v55 = v22;
    v57 = *((_QWORD *)this + 103);
    v56 = v23;
    v58 = *((_QWORD *)this + 104);
    *((_QWORD *)this + 101) = 0LL;
    *((_QWORD *)this + 103) = 0LL;
    *((_QWORD *)this + 102) = 0LL;
    *((_QWORD *)this + 104) = 0LL;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  for ( i = 0LL; i < v23; ++i )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v36 = CDelayIAMOperations::RemoveOperation(*((CDelayIAMOperations **)this + 80), *((_DWORD *)&v22->lpVtbl + i));
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v36 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v36 + 8LL))(v36);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v36)(v36, 1LL);
    }
  }
  if ( v22 )
  {
    CoTaskMemFree(v22);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v61, 0);
  v61 = &IamTraceLogging::OnShellHookMessage::`vftable';
  v25 = 1;
  v26 = (volatile signed __int32 *)v74;
  if ( !v74 )
  {
    goto LABEL_64;
  }
  v35 = (RTL_SRWLOCK *)((-(__int64)(v74 != 0LL) & ((unsigned __int64)v74 + 8)) + 256);
  AcquireSRWLockExclusive(v35);
  v26 = (volatile signed __int32 *)v74;
  if ( !v74 || *(_DWORD *)v74 != 1 )
  {
    v25 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)&v74);
    v26 = (volatile signed __int32 *)v74;
  }
  if ( v35 )
  {
    ReleaseSRWLockExclusive(v35);
    v26 = (volatile signed __int32 *)v74;
  }
  if ( v25 )
  {
LABEL_64:
    if ( *v73 == 1 )
    {
      v37 = v73[22];
      pAptQualifier[0] = v37;
      v38 = -2147024322;
      if ( v37 < APTTYPEQUALIFIER_NONE )
      {
        v38 = v37;
      }
      wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v73,
        v38,
        (int *)pAptQualifier);
      ((void (__fastcall *)(void ***))v61[1])(&v61);
      v26 = (volatile signed __int32 *)v74;
    }
  }
  if ( v76 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v75);
    v26 = (volatile signed __int32 *)v74;
  }
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd(v26, 0xFFFFFFFF) == 1 )
    {
      v39 = v74;
      if ( v74 )
      {
        wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v74 + 8);
        operator delete(v39, (const struct std::nothrow_t *)0x110);
      }
    }
    v74 = 0LL;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v62);
  v27 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  CoTaskMemFree(hWnd[0]);
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  }
  return 0LL;
}
