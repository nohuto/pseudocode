/*
 * XREFs of ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnsureSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?ReconcileApplicationViewState@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@SetViewPosition@CImmersiveAppTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveApp::SetViewPosition(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        volatile signed __int32 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        unsigned int a9,
        int a10)
{
  unsigned int v13; // edi
  bool v14; // r13
  struct IApplicationPresentationLayer *v16; // rdx
  unsigned int v17; // r14d
  unsigned __int8 v18; // r13
  bool v19; // r12
  char v20; // r11
  _QWORD *v21; // r8
  _QWORD *v22; // r10
  _QWORD *v23; // r15
  _QWORD *v24; // r9
  _QWORD *v25; // r14
  _QWORD *v26; // rcx
  __int16 v27; // ax
  __int16 v28; // r15
  char v29; // r14
  bool v30; // al
  void (__fastcall *v31)(__int64, struct IUnknown **); // rdi
  struct IUnknown *v32; // rdx
  unsigned __int64 v33; // r8
  char v34; // r12
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // r15
  struct IUnknown *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  PSRWLOCK v41; // rdi
  struct IUnknown *v42; // r13
  PVOID Ptr; // r12
  PSRWLOCK v44; // rdi
  PVOID v45; // rdx
  int updated; // eax
  void (__fastcall *v47)(__int64, __int64 *); // rdi
  volatile signed __int32 **v48; // rax
  struct IApplicationPresentationLayer *v49; // rdx
  bool v50; // zf
  unsigned int v51; // edi
  unsigned int v52; // eax
  void (__fastcall *v53)(__int64, __int64 *); // rdi
  char *v54; // rax
  char v55; // [rsp+30h] [rbp-D0h]
  char v56; // [rsp+31h] [rbp-CFh]
  __int64 v57; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v58; // [rsp+40h] [rbp-C0h] BYREF
  __int128 *v59; // [rsp+48h] [rbp-B8h]
  unsigned int v60; // [rsp+50h] [rbp-B0h]
  __int128 v61; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+78h] [rbp-88h]
  int v64; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v65; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v66; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v67; // [rsp+98h] [rbp-68h]
  _OWORD v68[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-40h]
  int v70; // [rsp+C8h] [rbp-38h]
  _OWORD v71[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+F0h] [rbp-10h]
  volatile signed __int32 *v73[42]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v57 = a2;
  v67 = a8;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v73,
    (__int64)"SetViewPosition");
  v73[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::SetViewPosition::`vftable';
  CImmersiveAppTelemetry::SetViewPosition::StartActivity(
    (CImmersiveAppTelemetry::SetViewPosition *)v73,
    *(const unsigned __int16 **)(a1 + 464));
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0;
  if ( a3 )
  {
    v61 = *a3;
    v62 = a3[1];
    v63 = *((_QWORD *)a3 + 4);
    v64 = *((_DWORD *)a3 + 10);
  }
  v59 = (__int128 *)((unsigned __int64)&v61 & -(__int64)(a3 != 0LL));
  memset_0(v71, 0, 0x50uLL);
  if ( (*(int (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 344LL))(a1, v71) >= 0 )
  {
    if ( a3 )
    {
      DWORD2(v61) = DWORD2(v71[0]);
      HIDWORD(v63) = HIDWORD(v72);
      v59 = (__int128 *)((unsigned __int64)&v61 & -(__int64)(a3 != 0LL));
    }
    else
    {
      v61 = v71[0];
      v62 = v71[1];
      v63 = v72;
      v59 = &v61;
    }
  }
  if ( (a5 & 0xFFFFF000) != 0
    || (a5 & 0x48) == 0x48
    || (a5 & 0x600) == 0x600
    || (a5 & 0x180) == 0x180
    || a9 && ((a9 - 1LL) & a9) != 0
    || (a5 & 0x800) != 0 && (a5 & 2) == 0 )
  {
    v13 = -2147024809;
    goto LABEL_15;
  }
  v14 = (*(_BYTE *)(a1 + 608) || (*(_BYTE *)(a1 + 456) & 1) == 0 && (*(_DWORD *)(a1 + 456) & 8) == 0) && (a5 & 3) != 0;
  v65 = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a4 + 8LL))(a4);
  }
  else if ( (a5 & 0x780) != 0 )
  {
    v48 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v66);
    a4 = *v48;
    *v48 = 0LL;
    v58 = 0LL;
    v65 = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v66);
    if ( a4 )
    {
      if ( (a5 & 0x180) != 0 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)a4 + 24LL))(a4, (a5 >> 7) & 1);
      }
      if ( (a5 & 0x600) != 0 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, _QWORD))(*(_QWORD *)a4 + 40LL))(
          a4,
          1LL,
          (a5 >> 9) & 1);
      }
    }
  }
  if ( a9 == 2 || !v14 )
  {
    if ( (a5 & 1) != 0 )
    {
      v16 = *(struct IApplicationPresentationLayer **)(a1 + 320);
      *(_DWORD *)(a1 + 504) &= ~a9;
      CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 504), v16);
      v17 = a5 & 2;
    }
    else
    {
      v17 = a5 & 2;
      if ( (a5 & 2) != 0 )
      {
        v49 = *(struct IApplicationPresentationLayer **)(a1 + 320);
        *(_DWORD *)(a1 + 504) |= a9;
        CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 504), v49);
      }
    }
    if ( !v14 )
    {
      v60 = 0;
      if ( !*(_BYTE *)(a1 + 368) || *(_BYTE *)(a1 + 369) )
      {
        v18 = 0;
        if ( v17 )
        {
          v56 = 1;
          if ( a9 )
          {
LABEL_31:
            v19 = a6 == 1
               && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                     (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                     (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64)));
            if ( *(_DWORD *)(a1 + 724) == *(_DWORD *)(a1 + 708)
              && *(_DWORD *)(a1 + 728) == *(_DWORD *)(a1 + 712)
              && (v22 = (_QWORD *)(a1 + 732), v21 = (_QWORD *)(a1 + 716), *(_DWORD *)(a1 + 732) == *(_DWORD *)(a1 + 716))
              && *(_DWORD *)(a1 + 736) == *(_DWORD *)(a1 + 720)
              && (v24 = (_QWORD *)(a1 + 756), v23 = (_QWORD *)(a1 + 740), *(_DWORD *)(a1 + 756) == *(_DWORD *)(a1 + 740))
              && *(_DWORD *)(a1 + 760) == *(_DWORD *)(a1 + 744)
              && (v26 = (_QWORD *)(a1 + 764), v25 = (_QWORD *)(a1 + 748), *(_DWORD *)(a1 + 764) == *(_DWORD *)(a1 + 748))
              && *(_DWORD *)(a1 + 768) == *(_DWORD *)(a1 + 752) )
            {
              v20 = 0;
            }
            else
            {
              v20 = 1;
              v21 = (_QWORD *)(a1 + 716);
              v22 = (_QWORD *)(a1 + 732);
              v23 = (_QWORD *)(a1 + 740);
              v24 = (_QWORD *)(a1 + 756);
              v25 = (_QWORD *)(a1 + 748);
              v26 = (_QWORD *)(a1 + 764);
            }
            v55 = v20;
            *(_QWORD *)(a1 + 724) = *(_QWORD *)(a1 + 708);
            *v22 = *v21;
            *v24 = *v23;
            *v26 = *v25;
            if ( v20 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 296LL))(*(_QWORD *)(a1 + 320));
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 304LL))(
                *(_QWORD *)(a1 + 320),
                *v23,
                *v25);
              v20 = v55;
            }
            v27 = a5 & (v18 - 3);
            if ( ((unsigned __int8)a5 & (unsigned __int8)(v18 - 3) & 1) != 0 && *(_DWORD *)(a1 + 504) )
            {
              v27 &= ~1u;
            }
            if ( v18 )
            {
              if ( (v27 & 2) != 0 )
              {
                goto LABEL_42;
              }
            }
            else if ( (v27 & 1) == 0 )
            {
              goto LABEL_42;
            }
            v27 &= 0xFFF3u;
LABEL_42:
            v28 = v27 & 0xFFFB;
            if ( !v19 )
            {
              v28 = v27;
            }
            v29 = 0;
            if ( (v28 & 0x40) != 0 )
            {
              v29 = 8;
            }
            else if ( v20 )
            {
              v29 = 17;
            }
            else if ( v57 || v59 )
            {
              if ( v19 )
              {
                v29 = 2;
              }
              else if ( (v28 & 1) != 0 )
              {
                v29 = 1;
              }
              else
              {
                v30 = v18 && (v28 & 2) != 0 && v59 && (*((_BYTE *)v59 + 40) & 2) != 0;
                if ( (v28 & 8) != 0 || v30 || (v29 = 1, !v18) )
                {
                  v29 = 2;
                }
              }
            }
            else if ( v19 )
            {
              v29 = 4;
            }
            v58 = 0LL;
            v31 = *(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)a1 + 464LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
            v31(a1, &v58);
            if ( (v29 & 1) == 0 )
            {
              goto LABEL_56;
            }
            v41 = CApplicationManagerUtility::g_pIAMGlobals;
            v32 = (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64));
            v42 = v58;
            Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
            if ( v32 )
            {
              if ( CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                     (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                     v32) )
              {
                goto LABEL_56;
              }
            }
            if ( Ptr )
            {
              v50 = *((_DWORD *)v41[1].Ptr + (_QWORD)Ptr - 1) == 1;
            }
            else
            {
              if ( !LODWORD(v41[5].Ptr) || !SHIsSameObject(v42, (struct IUnknown *)v41[6].Ptr) )
              {
                if ( HIDWORD(v41[5].Ptr) != 1 )
                {
                  goto LABEL_97;
                }
                goto LABEL_56;
              }
              v50 = LODWORD(v41[5].Ptr) == 1;
            }
            if ( !v50 )
            {
LABEL_97:
              v34 = 1;
              v44 = CApplicationManagerUtility::g_pIAMGlobals;
              v45 = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
              if ( v45 != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
                || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                          &CApplicationManagerUtility::g_pIAMGlobals[1].Ptr,
                          (unsigned __int64)v45 + 1,
                          v33) >= 0 )
              {
                v32 = (struct IUnknown *)((char *)v44[1].Ptr + 4 * (__int64)v44[2].Ptr++);
                if ( v32 )
                {
                  LODWORD(v32->lpVtbl) = 1;
                }
              }
              goto LABEL_57;
            }
LABEL_56:
            v34 = 0;
LABEL_57:
            if ( *(_QWORD *)(a1 + 344) && (v28 & 1) != 0 )
            {
              v51 = 0;
              if ( a6 == 1
                && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                      (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                      (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64))) )
              {
                v51 = 2;
              }
              CImmersiveApp::CImmersiveWindowCollection::EnsureSystemVisual(
                (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                (__int64)v32,
                v51);
            }
            if ( v67 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 152LL))(*(_QWORD *)(a1 + 320), *v67);
              v35 = (__int64)v59;
              if ( v59 )
              {
                memset(v68, 0, sizeof(v68));
                v69 = 0LL;
                v70 = 0;
                v36 = CImmersiveApp::CImmersiveWindowCollection::ReconcileApplicationViewState(
                        (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                        (struct APPLICATION_VIEW_DATA_UPDATE *)v68);
                if ( v36 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    5547LL,
                    (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
                    (const char *)(unsigned int)v36);
                }
                else
                {
                  *(_DWORD *)(v35 + 8) = DWORD2(v68[0]);
                  *(_DWORD *)(v35 + 36) = HIDWORD(v69);
                }
              }
            }
            else
            {
              v35 = (__int64)v59;
            }
            if ( a4 )
            {
              (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 320) + 168LL))(
                *(_QWORD *)(a1 + 320),
                a4);
            }
            if ( (v28 & 3) != 0 )
            {
              if ( (v28 & 1) != 0 )
              {
                CImmersiveApp::_SetPos_ShowApplication(a1 - 112, v57, v35, v29, v34);
              }
              else
              {
                v52 = 0;
                if ( (v28 & 4) != 0 )
                {
                  v52 = (v34 != 0) + 1;
                }
                CImmersiveApp::_SetPos_HideApplication(a1 - 112, v57, v35, v29, v52);
              }
              v29 = 0;
            }
            if ( v56 && *(_BYTE *)(a1 + 368) )
            {
              *(_BYTE *)(a1 + 368) = 0;
              CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
            }
            if ( (v28 & 0x800) != 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 600LL))(a1, 0LL);
            }
            v37 = v57;
            if ( (v29 & 3) != 0 )
            {
              if ( v57 )
              {
                (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 320) + 112LL))(*(_QWORD *)(a1 + 320), v57);
              }
              else if ( (v29 & 0x10) != 0 )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 320LL))(*(_QWORD *)(a1 + 320));
              }
              updated = CImmersiveApp::CImmersiveWindowCollection::UpdateWindowsWithNewInfo(a1 + 176, v35, v29);
              if ( v34 && updated == 1 )
              {
                v57 = 0LL;
                v47 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                v47(a1, &v57);
                CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
                  (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                  9LL);
                CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
                  (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                  10LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
              }
            }
            if ( (v29 & 8) != 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 320) + 112LL))(*(_QWORD *)(a1 + 320), v37);
            }
            if ( a10 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 256LL))(*(_QWORD *)(a1 + 320));
            }
            if ( (*(_BYTE *)(a1 + 456) & 1) != 0
              && CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176))
              && CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(
                   (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                   v39,
                   v40) )
            {
              CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
            }
            if ( v34 )
            {
              v57 = 0LL;
              v53 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
              v53(a1, &v57);
              v54 = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
              if ( v54 )
              {
                CApplicationManagerUtility::g_pIAMGlobals[2].Ptr = v54 - 1;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
            }
            v38 = v58;
            if ( v58 )
            {
              v58 = 0LL;
              ((void (__fastcall *)(struct IUnknown *))v38->lpVtbl->Release)(v38);
            }
            v13 = v60;
            goto LABEL_13;
          }
        }
      }
      else
      {
        v18 = 1;
      }
      v56 = 0;
      goto LABEL_31;
    }
  }
  v13 = -2147019873;
LABEL_13:
  if ( a4 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a4 + 16LL))(a4);
  }
LABEL_15:
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v73, v13);
  v73[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::SetViewPosition::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v73);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v73);
  return v13;
}
