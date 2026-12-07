/*
 * XREFs of NtUserReportInertia
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?AddInertiaInfo@CInertiaManager@@QEAA_NPEAUtagTHREADINFO@@_KPEAVCInputDest@@PEAUtagInputRoutingInfo@@HHHAEBUINERTIA_INFO@@NPEBUtagRECT@@PEBU_D3DMATRIX@@@Z
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ValidateInertiaInfo@CInertiaManager@@QEBA_NPEAUINERTIA_INFO@@PEBUINERTIA_REGION@@PEAU_D3DMATRIX@@PEAN@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memset
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_iDqqqq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserReportInertia(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile void *a4,
        volatile void *a5,
        volatile void *a6)
{
  int v7; // edi
  _QWORD *UserSessionState; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // r13
  WPP_TRACE_CONTROL_BLOCK *v14; // rdx
  char v15; // r14
  char v16; // bl
  char v17; // r15
  __int64 v18; // rax
  int v19; // r15d
  char v20; // bl
  __int64 v21; // rax
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // bl
  int v26; // edi
  char v27; // bl
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // r15
  __int64 v34; // rdx
  int v35; // r11d
  volatile void *v36; // rax
  char v37; // bl
  __int64 v38; // rax
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  _UNKNOWN **v43; // rcx
  __int64 v44; // r8
  volatile void *v45; // rdi
  CInputDest *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rdx
  bool IsCompositionInput; // al
  __int64 v51; // rdx
  volatile void *v52; // r12
  char v53; // bl
  __int64 v54; // rax
  __int64 v55; // rdx
  char v56; // bl
  __int64 v57; // rax
  char v58; // r15
  int v59; // ebx
  __int64 v60; // rax
  char v61; // bl
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  int v65; // ebx
  CInertiaManager *v66; // rcx
  __int64 v67; // rdx
  char v68; // bl
  char v69; // r15
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // r8
  struct CInputDest *v74; // r9
  unsigned __int8 v75; // al
  __int64 v76; // rdx
  __int64 v77; // r8
  char v78; // bl
  char v79; // r15
  __int64 v80; // rax
  char v81; // r12
  int LastError; // ebx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  unsigned __int8 v86; // al
  char v87; // bl
  __int64 v88; // rax
  char v89; // bl
  __int64 v90; // rax
  struct tagInputRoutingInfo *v92; // [rsp+20h] [rbp-228h]
  __int64 v93; // [rsp+28h] [rbp-220h]
  __int64 v94; // [rsp+30h] [rbp-218h]
  __int64 v95; // [rsp+38h] [rbp-210h]
  struct INERTIA_INFO *v96; // [rsp+40h] [rbp-208h]
  volatile void *Destination; // [rsp+70h] [rbp-1D8h] BYREF
  int v98; // [rsp+78h] [rbp-1D0h]
  volatile void *Source; // [rsp+80h] [rbp-1C8h] BYREF
  int v100; // [rsp+88h] [rbp-1C0h]
  int v101; // [rsp+90h] [rbp-1B8h]
  int v102; // [rsp+94h] [rbp-1B4h]
  volatile void *v103; // [rsp+98h] [rbp-1B0h]
  unsigned __int64 v104; // [rsp+A0h] [rbp-1A8h]
  __int128 v105; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v106; // [rsp+C8h] [rbp-180h]
  __int64 v107; // [rsp+D8h] [rbp-170h]
  __int128 v108; // [rsp+E0h] [rbp-168h] BYREF
  __int128 v109; // [rsp+F0h] [rbp-158h]
  __int128 v110; // [rsp+100h] [rbp-148h]
  _DWORD v111[28]; // [rsp+110h] [rbp-138h] BYREF
  char v112; // [rsp+180h] [rbp-C8h]
  _D3DMATRIX v113; // [rsp+190h] [rbp-B8h] BYREF

  v103 = a4;
  v7 = a2;
  v104 = a1;
  Source = a6;
  Destination = a5;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v9;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v11);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v13 = PtiCurrent();
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v12 = WPP_GLOBAL_Control->Flags[0], (v12 & 2) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v16 = 0;
    v15 = 1;
  }
  else
  {
    v15 = 1;
    v16 = 1;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(v12, WPP_GLOBAL_Control);
    HIDWORD(v96) = HIDWORD(v104);
    WPP_RECORDER_AND_TRACE_SF_iDqqqq(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 70512),
      (__int64)v92,
      v93,
      v94,
      v95);
  }
  v19 = 0;
  if ( !v104 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v20,
        *(void **)(v21 + 70512),
        2u,
        2u,
        0x5Fu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
LABEL_166:
    v31 = 87;
    goto LABEL_167;
  }
  if ( (v7 & 0xFFFFFFF0) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      LODWORD(v96) = v7;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v22,
        *(void **)(v23 + 70512),
        2u,
        2u,
        0x60u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v96);
    }
    goto LABEL_166;
  }
  v24 = v7 & 8;
  v101 = v7 & 8;
  LOBYTE(v12) = v7 & 1;
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 2) == 0 )
    {
      goto LABEL_159;
    }
    goto LABEL_31;
  }
  if ( (v7 & 2) != 0 )
  {
LABEL_31:
    if ( !(_BYTE)v12 )
    {
      v25 = 0;
      goto LABEL_33;
    }
LABEL_159:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v89 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v90 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
      LODWORD(v96) = v7;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v89,
        *(void **)(v90 + 70512),
        2u,
        2u,
        0x61u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v96);
    }
    goto LABEL_166;
  }
  v25 = 1;
LABEL_33:
  v26 = v7 & 4;
  if ( v26 )
  {
    if ( a3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v27,
          *(void **)(v28 + 70512),
          2u,
          2u,
          0x62u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
      goto LABEL_166;
    }
    if ( !(unsigned int)IsCurrentProcessDwm(v12, v24) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v29,
          *(void **)(v30 + 70512),
          2u,
          2u,
          0x63u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
LABEL_50:
      v31 = 5;
LABEL_167:
      UserSetLastError(v31);
      goto LABEL_168;
    }
  }
  v32 = W32GetUserSessionState(v12, v24);
  v33 = v32;
  if ( !v25 )
  {
    v86 = CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)(v32 + 17960), *((_QWORD *)v13 + 57), v104);
    v19 = v86;
    if ( !v86 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v87 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v88 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v42);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v87,
          *(void **)(v88 + 70512),
          2u,
          2u,
          0x6Eu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
      v19 = 0;
      goto LABEL_50;
    }
    goto LABEL_142;
  }
  memset(v111, 0, sizeof(v111));
  v35 = 0;
  v112 = 0;
  v36 = Destination;
  if ( !Destination )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_61;
    }
    v38 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v34);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v37,
      *(void **)(v38 + 70512),
      2u,
      2u,
      0x64u,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
LABEL_60:
    v35 = 0;
LABEL_61:
    v39 = 87;
LABEL_62:
    v19 = v35;
    UserSetLastError(v39);
    CInputDest::~CInputDest((CInputDest *)v111, v40, v41);
    goto LABEL_168;
  }
  if ( v26 )
  {
    v102 = 1;
    v52 = Source;
    if ( !Source )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = 0;
      }
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_61;
      }
      v64 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v63,
        *(void **)(v64 + 70512),
        2u,
        2u,
        0x69u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      goto LABEL_60;
    }
    v45 = v103;
  }
  else
  {
    v102 = 0;
    v45 = v103;
    v46 = (CInputDest *)CInputDest::CInputDest((__m128i *)&v113, a3, 2 - (unsigned int)(v103 != 0LL), 2);
    CInputDest::operator=((CInputDest *)v111, v46);
    CInputDest::~CInputDest((CInputDest *)&v113, v47, v48);
    v35 = 0;
    if ( !v111[0]
      || CInputDest::TestWindowFlag((CInputDest *)v111, 1152)
      || CInputDest::TestWindowFlag((CInputDest *)v111, 896) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = v35;
      }
      v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v62 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v49);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v61,
          *(void **)(v62 + 70512),
          2u,
          2u,
          0x65u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          a3);
        v35 = 0;
      }
      v39 = 1400;
      goto LABEL_62;
    }
    if ( v101 == v35 && v111[23] == 2 )
    {
      IsCompositionInput = CInputDest::IsCompositionInput((CInputDest *)v111);
      v35 = 0;
      v52 = Source;
      if ( IsCompositionInput && !Source )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v15 = 0;
        }
        v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_61;
        }
        v54 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v51);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v53,
          *(void **)(v54 + 70512),
          2u,
          2u,
          0x66u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
        goto LABEL_60;
      }
    }
    else
    {
      v52 = Source;
    }
    if ( v13 != CInputDest::GetThreadInfo((CInputDest *)v111)
      && v13 != CInputDest::GetDelegateThreadInfo((CInputDest *)v111) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = v35;
      }
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_61;
      }
      v57 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v56,
        *(void **)(v57 + 70512),
        2u,
        2u,
        0x67u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      goto LABEL_60;
    }
    if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
       - *((_DWORD *)v13 + 386) > 0x7D0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v15 = v35;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v59 = *((_DWORD *)v13 + 386);
        v60 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, 0xFFFFF78000000320uLL);
        LODWORD(v96) = v59;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v15,
          v58,
          *(void **)(v60 + 70512),
          2u,
          2u,
          0x68u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v96,
          (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v35 = 0;
      }
      v39 = 5;
      goto LABEL_62;
    }
    v36 = Destination;
  }
  v65 = (*((_DWORD *)v13 + 340) >> 17) & 1;
  v105 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  Destination = 0LL;
  v98 = 0;
  RtlCopyFromUser(&Destination, v36, 0xCuLL);
  Source = Destination;
  v100 = v98;
  if ( v52 )
  {
    memset(&v113, 0, 40);
    RtlCopyFromUser(&v113, v52, 0x28uLL);
    v105 = *(_OWORD *)&v113._11;
    v106 = *(_OWORD *)&v113._21;
    v107 = *(_QWORD *)&v113._31;
  }
  if ( v45 )
  {
    memset(&v113, 0, 48);
    RtlCopyFromUser(&v113, v45, 0x30uLL);
    v108 = *(_OWORD *)&v113._11;
    v109 = *(_OWORD *)&v113._21;
    v110 = *(_OWORD *)&v113._31;
  }
  memset(&v113, 0, sizeof(v113));
  Destination = 0LL;
  if ( !CInertiaManager::ValidateInertiaInfo(
          v66,
          (struct INERTIA_INFO *)&Source,
          (D3DVALUE *)((unsigned __int64)&v105 & -(__int64)(v52 != 0LL)),
          &v113,
          (double *)&Destination) )
  {
    v68 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v70 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v67);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v68,
        v69,
        *(void **)(v70 + 70512),
        2u,
        2u,
        0x6Bu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v71 = 87;
LABEL_129:
    v19 = 0;
    UserSetLastError(v71);
    CInputDest::~CInputDest((CInputDest *)v111, v72, v73);
    goto LABEL_142;
  }
  v74 = (struct CInputDest *)v111;
  if ( v102 )
  {
    v74 = 0LL;
  }
  v75 = CInertiaManager::AddInertiaInfo(
          (CInertiaManager *)(v33 + 17960),
          v13,
          v104,
          v74,
          (struct tagInputRoutingInfo *)((unsigned __int64)&v108 & -(__int64)(v103 != 0LL)),
          v65,
          v102,
          v101 != 0,
          (const struct INERTIA_INFO *)&Source,
          *(double *)&Destination,
          (const struct tagRECT *)((unsigned __int64)&v105 & -(__int64)(v52 != 0LL)),
          (const struct _D3DMATRIX *)((unsigned __int64)&v113 & -(__int64)(v52 != 0LL)));
  v19 = v75;
  if ( !v75 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v78 = 0;
    }
    v79 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v78 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v80 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v76);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v80 + 70512),
        2u,
        2u,
        0x6Cu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v71 = 5;
    goto LABEL_129;
  }
  CInputDest::~CInputDest((CInputDest *)v111, v76, v77);
LABEL_142:
  if ( !v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0;
    }
    v43 = &WPP_RECORDER_INITIALIZED;
    v81 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v85 = W32GetUserSessionState(v84, v83);
      LODWORD(v96) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v81,
        *(void **)(v85 + 70512),
        2u,
        2u,
        0x6Fu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v96);
    }
  }
LABEL_168:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v43, v42, v44);
  return v19;
}
