/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_(
        struct DXGADAPTER *a1,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r15
  VIDPN_MGR *v10; // r15
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v12; // r14
  struct DMMVIDPN *v13; // rbx
  int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // r8
  _QWORD *v17; // rdi
  char **v18; // rdx
  unsigned int i; // r10d
  _QWORD *v20; // r11
  __int64 v21; // r9
  char *v22; // rax
  char *v23; // rdx
  unsigned int v24; // r11d
  int v25; // eax
  struct DMMVIDPNPRESENTPATH *Path; // rax
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rax
  char *v31; // rcx
  __int64 v33; // rdi
  struct DXGADAPTER *v34; // rax
  ReferenceCounted *v35; // rcx
  __int64 v36; // rdi
  struct DXGADAPTER *v37; // rax
  __int64 v38; // rdi
  struct DXGADAPTER *v39; // rax
  ReferenceCounted *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v44; // rbx
  struct DXGADAPTER *v45; // rax
  __int64 v46; // rdi
  struct DXGADAPTER *v47; // rax
  __int64 v48; // [rsp+20h] [rbp-E0h]
  unsigned int v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h] BYREF
  struct DMMVIDPN *v53; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+78h] [rbp-88h]
  char *v55; // [rsp+80h] [rbp-80h]
  char v56[8]; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTER *v57; // [rsp+90h] [rbp-70h]
  char v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h]
  _BYTE v60[24]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v61[144]; // [rsp+C0h] [rbp-40h] BYREF

  v57 = a1;
  v58 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v61, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v61, 0LL);
  v8 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)a1 + 3129) || DXGADAPTER::IsBddFallbackDriver(a1) && !DxgkIsMSBDDFallbackEnabled() )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
      return 0LL;
    }
    v9 = *((_QWORD *)a1 + 404);
    if ( !v9 )
    {
      LODWORD(v12) = 0;
      goto LABEL_45;
    }
    v10 = *(VIDPN_MGR **)(v9 + 104);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v50, (__int64)v10);
    v53 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               v10,
                                               (__int64 *)&v53);
    v12 = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      v42 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v10) + 103);
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v10);
      WdLogSingleEntry5(2LL, v12, (__int64)v10, *(_QWORD *)this, *((int *)ContainingAdapter + 104), v42);
      WdLogGlobalForLineNumber = 727;
      v44 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v10) + 103);
      v45 = VIDPN_MGR::GetContainingAdapter(v10);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create copy of the client VidPN from last-client committed vidpn. (Status = 0x%I64x, pVidPnMgr = 0x%I6"
         "4x, m_pTopology = 0x%I64x, i_pAdapter->GetLuid() = 0x%I64x%08I64x)",
        v12,
        (__int64)v10,
        *(_QWORD *)this,
        *((int *)v45 + 104),
        v44);
      if ( !v53 )
      {
        goto LABEL_44;
      }
      v40 = (struct DMMVIDPN *)((char *)v53 + 24);
      goto LABEL_52;
    }
    v13 = v53;
    if ( v53 == (struct DMMVIDPN *)-96LL )
    {
      v36 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v10) + 103);
      v37 = VIDPN_MGR::GetContainingAdapter(v10);
      WdLogSingleEntry5(3LL, -96LL, (__int64)this, *(_QWORD *)this, *((int *)v37 + 104), v36);
      WdLogGlobalForLineNumber = 740;
    }
    else
    {
      LODWORD(v12) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(this, v53, 1);
      if ( (int)v12 < 0 )
      {
        v38 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v10) + 103);
        v39 = VIDPN_MGR::GetContainingAdapter(v10);
        WdLogSingleEntry5(2LL, (__int64)v13, (__int64)this, *(_QWORD *)this, *((int *)v39 + 104), v38);
        WdLogGlobalForLineNumber = 753;
      }
      else
      {
        v52 = 0LL;
        v14 = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v10, &v52);
        v12 = v14;
        if ( v14 >= 0 )
        {
          v15 = v52;
          v16 = v52 + 96;
          if ( v52 != -96 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v10 + 15) + 72LL));
            v17 = (_QWORD *)*((_QWORD *)v10 + 15);
            v18 = (char **)((char *)v13 + 120);
            v55 = (char *)v13 + 120;
            v59 = v16 + 56;
            for ( i = 0; ; ++i )
            {
              v20 = v17 + 3;
              v49 = i;
              if ( i >= *(_DWORD *)(*((_QWORD *)a1 + 404) + 96LL) )
              {
                if ( v17 )
                {
                  ReferenceCounted::Release((ReferenceCounted *)(v17 + 8));
                }
                goto LABEL_42;
              }
              v21 = 0LL;
              if ( (_QWORD *)*v20 != v20 )
              {
                v21 = *v20 - 8LL;
              }
LABEL_14:
              v54 = v21;
              if ( v21 )
              {
                break;
              }
            }
            v22 = *v18;
            v23 = 0LL;
            v24 = *(_DWORD *)(v21 + 24);
            v51 = v24;
            if ( v22 != v55 )
            {
              v23 = v22 - 8;
            }
            while ( v23 )
            {
              if ( *(_DWORD *)(*((_QWORD *)v23 + 11) + 24LL) == i && *(_DWORD *)(*((_QWORD *)v23 + 12) + 24LL) == v24 )
              {
                goto LABEL_33;
              }
              v31 = (char *)*((_QWORD *)v23 + 1);
              v23 = v31 - 8;
              if ( v31 == v55 )
              {
                v23 = 0LL;
              }
            }
            if ( *(_DWORD *)(v21 + 84) == 15 && !*(_QWORD *)(v21 + 112) )
            {
LABEL_33:
              NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                             (DMMVIDEOPRESENTTARGETSET *)v17,
                             (const struct DMMVIDEOPRESENTTARGET *const)v21);
              i = v49;
              v16 = v15 + 96;
              v21 = (__int64)NextTarget;
              v18 = (char **)((char *)v13 + 120);
              goto LABEL_14;
            }
            if ( *(_QWORD *)(v16 + 40) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 821;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pScratchVidPnTopology->GetNumPaths() == 0",
                821LL,
                0LL,
                0LL,
                0LL,
                0LL);
              i = v49;
              v24 = v51;
            }
            v25 = VIDPN_MGR::AddPathToVidPnTopology(
                    v10,
                    (struct DMMVIDPNTOPOLOGY *const)(v15 + 96),
                    i,
                    v24,
                    (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                    0xFFFFu,
                    0,
                    D3DKMDT_MCC_IGNORE);
            v12 = v25;
            if ( v25 == -1071774975 )
            {
              LODWORD(v12) = 0;
LABEL_32:
              v21 = v54;
              goto LABEL_33;
            }
            if ( v25 < 0 )
            {
              WdLogSingleEntry1(2LL, v25);
              WdLogGlobalForLineNumber = 847;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"AddPathToVidPnTopology() failed. (Status = 0x%I64x)",
                v12,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              if ( *(_QWORD *)(v15 + 136) != 1LL )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 852;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pScratchVidPnTopology->GetNumPaths() == 1",
                  852LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)(v15 + 96), v49, v51);
              LODWORD(v12) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(this, a1, Path, 0, 0);
              if ( (int)v12 >= 0 )
              {
                ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v60, v59, 2u, v27, v48, 255LL);
                DMMVIDPNTOPOLOGY::RemovePath((DMMVIDPNTOPOLOGY *)(v15 + 96), v49, v51, 0LL);
                if ( *(_QWORD *)(v15 + 136) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 876;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pScratchVidPnTopology->GetNumPaths() == 0",
                    876LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                  (ApplyPermissionWithinThisScope *)v60,
                  v28,
                  v29);
                goto LABEL_32;
              }
            }
            if ( v17 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v17 + 8));
            }
            auto_rc<DMMVIDPN>::reset(&v52, 0LL);
            auto_rc<DMMVIDPN>::reset((__int64 *)&v53, 0LL);
            goto LABEL_44;
          }
          v46 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v10) + 103);
          v47 = VIDPN_MGR::GetContainingAdapter(v10);
          WdLogSingleEntry5(2LL, -96LL, (__int64)this, *(_QWORD *)this, *((int *)v47 + 104), v46);
          WdLogGlobalForLineNumber = 784;
LABEL_42:
          if ( !v15 )
          {
            goto LABEL_43;
          }
          v35 = (ReferenceCounted *)(v15 + 24);
          goto LABEL_57;
        }
        v33 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v10) + 103);
        v34 = VIDPN_MGR::GetContainingAdapter(v10);
        WdLogSingleEntry5(2LL, v12, (__int64)v10, *(_QWORD *)this, *((int *)v34 + 104), v33);
        WdLogGlobalForLineNumber = 771;
        if ( v52 )
        {
          v35 = (ReferenceCounted *)(v52 + 24);
LABEL_57:
          ReferenceCounted::Release(v35);
        }
      }
    }
LABEL_43:
    if ( !v13 )
    {
LABEL_44:
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v50 + 40));
LABEL_45:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
      return (unsigned int)v12;
    }
    v40 = (struct DMMVIDPN *)((char *)v13 + 24);
LABEL_52:
    ReferenceCounted::Release(v40);
    goto LABEL_44;
  }
  if ( v4 == -1073741130 )
  {
    v41 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
    v8 = 0;
    v41[3] = a1;
    v41[4] = *((int *)a1 + 104);
    v41[5] = *((unsigned int *)a1 + 103);
    v41[6] = this;
    WdLogGlobalForLineNumber = 60;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
  return v8;
}
