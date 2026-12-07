/*
 * XREFs of ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCPenPressHoldVisual@@@@YAJ_KPEAPEAVCPenPressHoldVisual@@@Z
 *     ??$CreateTouchVisual@VCPressTapVisual@@@@YAJ_KPEAPEAVCPressTapVisual@@@Z
 *     ??$CreateTouchVisual@VCTouchPressHoldVisual@@@@YAJ_KPEAPEAVCTouchPressHoldVisual@@@Z
 *     ?_RemoveForcedPressHold@CContactManager@@AEAAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?CancelStationaryAnimation@CContactManager@@AEAAXIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?CancelStationaryAnimationsInRadius@CContactManager@@AEAAXW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@M@Z
 *     ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 *     ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 *     ?EnsureTouchPressHoldForContact@CContactManager@@AEAAJH_K@Z
 *     ?FindStationaryAnimation@CContactManager@@AEAAHIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?IsCurrentSessionRemotable@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 *     ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartStationaryAnimation@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::OnGesture(
        CContactManager *this,
        const struct MILCMD_DWM_REDIRECTION_RENDERGESTURE *a2)
{
  int started; // ebx
  unsigned int v5; // r14d
  unsigned int v6; // esi
  unsigned int i; // r8d
  unsigned int j; // r8d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // r8d
  int v13; // ecx
  CContactManager *v14; // rcx
  CContactManager *v15; // rcx
  CContactManager *v16; // rcx
  int Touch; // eax
  CContactManager *v18; // rcx
  CContactManager *v19; // rcx
  CContactManager *v20; // rcx
  CBaseObject *v21; // rcx
  DWORD v22; // r9d
  CContactManager *v23; // rcx
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  CContactManager *v29; // rcx
  __int64 v30; // rbx
  CContactManager *v31; // rcx
  CContactManager *v32; // rcx
  CContactManager *v33; // rcx
  CContactManager *v34; // rcx
  CContactManager *v35; // rcx
  CPressTapVisual *v36; // r14
  struct tagRECT *v37; // r8
  CContactManager *v38; // rcx
  __int64 v39; // rdx
  CBaseObject *v40; // rcx
  unsigned int v41; // eax
  unsigned int v42; // edx
  signed __int32 v43; // esi
  unsigned int v44; // eax
  CContactManager *v45; // rcx
  CBaseObject *v46; // rcx
  CContactManager *v47; // rcx
  __int64 v48; // r14
  struct CTouchVisual *v49; // rdx
  __int64 v50; // rax
  CBaseObject **v51; // rdx
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // r9d
  CBaseObject **v56; // rdx
  __int64 v57; // rax
  CContactManager *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  CBaseObject *v61; // rsi
  signed int v62; // ebx
  _QWORD *v63; // r12
  __int64 v64; // r14
  CContactManager *v65; // rcx
  CContactManager *v66; // rcx
  __int64 v67; // r14
  CContactManager *v68; // rcx
  CBaseObject *v69; // rcx
  CContactManager *v70; // rcx
  CContactManager *v71; // rcx
  unsigned int v72; // eax
  unsigned int v73; // edx
  signed __int32 v74; // eax
  CContactManager *v75; // rcx
  __int64 v76; // r14
  struct CTouchVisual *v77; // rdx
  __int64 v78; // rax
  CBaseObject **v79; // rdx
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // rcx
  int v83; // r9d
  CBaseObject **v84; // rdx
  __int64 v85; // rax
  CContactManager *v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  CBaseObject *v89; // rsi
  signed int v90; // ebx
  _QWORD *v91; // r12
  __int64 v92; // r14
  CContactManager *v93; // rcx
  CContactManager *v94; // rcx
  unsigned int v96; // [rsp+20h] [rbp-40h]
  struct tagRECT *v97; // [rsp+20h] [rbp-40h]
  void *v98; // [rsp+28h] [rbp-38h]
  unsigned __int64 v99; // [rsp+30h] [rbp-30h] BYREF
  CBaseObject *v100[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v101; // [rsp+48h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v102; // [rsp+58h] [rbp-8h]

  v102 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  started = 0;
  v5 = -1;
  v6 = -1;
  for ( i = 0; i < *((_DWORD *)this + 20); ++i )
  {
    if ( *(_DWORD *)(104LL * i + *((_QWORD *)this + 7)) == *((_DWORD *)a2 + 2) )
    {
      v6 = i;
      break;
    }
  }
  for ( j = 0; j < *((_DWORD *)this + 28); ++j )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 11) + 40LL * j) == *((_DWORD *)a2 + 2) )
    {
      v5 = j;
      break;
    }
  }
  v9 = *((_DWORD *)a2 + 4);
  v101.top = v9 - 25;
  v101.bottom = v9 + 25;
  v10 = *((_DWORD *)a2 + 3);
  v101.left = v10 - 25;
  v101.right = v10 + 25;
  v99 = 0LL;
  GetDesktopID(1LL, (__int64)&v99);
  v11 = *((_DWORD *)a2 + 1);
  v12 = 5;
  if ( v11 > 5 )
  {
    v25 = v11 - 6;
    if ( !v25 )
    {
      CContactManager::CancelStationaryAnimationsInRadius((__int64)this, 2, (_DWORD *)a2 + 3, 75.0);
      CContactManager::CancelStationaryAnimationsInRadius((__int64)this, 1, (_DWORD *)a2 + 3, 75.0);
      v98 = (void *)v99;
      v97 = &v101;
      v12 = 3;
      goto LABEL_168;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 != 1 )
          {
            goto LABEL_47;
          }
          v100[0] = 0LL;
          CContactManager::CancelStationaryAnimation((__int64)this, *((_DWORD *)a2 + 2));
          CContactManager::CancelStationaryAnimation((__int64)this, *((_DWORD *)a2 + 5));
          if ( (v6 & 0x80000000) == 0 )
          {
            v30 = 104LL * v6;
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v29,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 48));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v31,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 56));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v32,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 80));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v33,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 88));
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
              v34,
              *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v30 + 64));
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 48) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 56) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 80) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 88) = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 7) + v30 + 64) = 0LL;
            *(_BYTE *)(*((_QWORD *)this + 7) + v30 + 96) = 0;
          }
          Touch = CreateTouchVisual<CPressTapVisual>(v99, v100);
          started = Touch;
          if ( Touch < 0 )
          {
            v96 = 759;
            goto LABEL_33;
          }
          v36 = v100[0];
          CContactManager::AddToTouchNode(v35, v99, (CBaseObject ***)v100[0]);
          if ( (v6 & 0x80000000) != 0 )
          {
            v37 = &v101;
          }
          else
          {
            v37 = (struct tagRECT *)(104LL * v6 + *((_QWORD *)this + 7) + 24LL);
          }
          started = CPressTapVisual::Start(
                      v36,
                      (const struct tagPOINT *)((char *)a2 + 12),
                      v37,
                      (const struct tagPOINT *)a2 + 3);
          if ( started < 0 )
          {
            CContactManager::RemoveFromTouchNode(v38, v99, (struct CVisualProxy **)v36);
            if ( v36 )
            {
              CBaseObject::Release(v36);
            }
            v96 = 775;
            goto LABEL_28;
          }
          if ( (v6 & 0x80000000) == 0 )
          {
            v39 = 104LL * v6;
            *(_QWORD *)(*((_QWORD *)this + 7) + v39 + 88) = v36;
            v40 = *(CBaseObject **)(*((_QWORD *)this + 7) + v39 + 88);
LABEL_65:
            CBaseObject::AddRef(v40);
LABEL_69:
            if ( !v36 )
            {
              goto LABEL_169;
            }
            v46 = v36;
            goto LABEL_128;
          }
          v100[0] = v36;
          v41 = *((_DWORD *)this + 44);
          v42 = v41 + 1;
          if ( v41 + 1 < v41 )
          {
            v43 = -2147024362;
            v44 = 183;
          }
          else
          {
            if ( v42 <= *((_DWORD *)this + 43) )
            {
              *(_QWORD *)(*((_QWORD *)this + 19) + 8LL * v41) = v36;
              *((_DWORD *)this + 44) = v42;
LABEL_64:
              v40 = v36;
              goto LABEL_65;
            }
            v43 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 152, 8u, 1, v100);
            if ( v43 >= 0 )
            {
              goto LABEL_64;
            }
            v44 = 194;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, v44, 0LL);
          CContactManager::StopAndRemoveFromRootNode(v45, v36);
          goto LABEL_69;
        }
        if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
        {
          CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
        }
        else if ( (v6 & 0x80000000) == 0 )
        {
          v48 = 104LL * v6;
          v49 = *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v48 + 64);
          if ( v49 )
          {
            CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v47, v49);
            *(_QWORD *)(*((_QWORD *)this + 7) + v48 + 64) = 0LL;
            v50 = *((_QWORD *)this + 7);
            if ( !*(_QWORD *)(v50 + v48 + 88) )
            {
              if ( *(_BYTE *)(v50 + v48 + 97) )
              {
                if ( *((_BYTE *)this + 324) || *(_DWORD *)(v50 + v48 + 40) )
                {
                  v51 = (CBaseObject **)(v48 + v50 + 48);
                  if ( !*v51 )
                  {
                    Touch = CreateTouchVisual<CDirectTouchVisual>(v99, v51);
                    started = Touch;
                    if ( Touch < 0 )
                    {
                      v96 = 678;
                      goto LABEL_33;
                    }
                    CContactManager::AddToTouchNode(
                      (CContactManager *)(104LL * v6),
                      v99,
                      *(CBaseObject ****)(104LL * v6 + *((_QWORD *)this + 7) + 48));
                  }
                  v52 = 104LL * v6;
                  v53 = *((_QWORD *)this + 7);
                  v54 = *(_QWORD *)(v52 + v53 + 48);
                  if ( *((_BYTE *)this + 324) )
                  {
                    v55 = -5;
                  }
                  else
                  {
                    v55 = *(_DWORD *)(v52 + v53 + 40);
                  }
                  CDirectTouchVisual::StartDown(v54, (const struct tagPOINT *)((char *)a2 + 12), &v101, v55);
                }
              }
              else
              {
                v56 = (CBaseObject **)(v48 + v50 + 56);
                if ( !*v56 )
                {
                  Touch = CreateTouchVisual<CIndirectTouchVisual>(v99, v56);
                  started = Touch;
                  if ( Touch < 0 )
                  {
                    v96 = 688;
                    goto LABEL_33;
                  }
                  v57 = *((_QWORD *)this + 7);
                  v58 = *(CContactManager **)(v57 + v48 + 56);
                  *((_DWORD *)v58 + 86) = *(_DWORD *)(v57 + 104LL * v6);
                  CContactManager::AddToTouchNode(v58, v99, *(CBaseObject ****)(*((_QWORD *)this + 7) + v48 + 56));
                }
                v59 = *((_QWORD *)this + 7);
                v60 = *(_QWORD *)(v59 + v48 + 56);
                if ( *(_DWORD *)(v59 + v48 + 4) )
                {
                  CIndirectTouchVisual::StartEngage(v60);
                }
                else
                {
                  CIndirectTouchVisual::StartHover(v60, v48 + v59 + 8, *(unsigned int *)(v59 + v48 + 40));
                }
              }
            }
          }
        }
        v61 = 0LL;
        v100[0] = 0LL;
        v62 = *((_DWORD *)this + 76) - 1;
        if ( v62 < 0 )
        {
          goto LABEL_102;
        }
        v63 = (_QWORD *)((char *)this + 280);
        v64 = 16LL * v62;
        do
        {
          if ( *(_DWORD *)(v64 + *v63) == *((_DWORD *)a2 + 2) )
          {
            v61 = *(CBaseObject **)(v64 + *v63 + 8);
            DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v62);
          }
          v64 -= 16LL;
          --v62;
        }
        while ( v62 >= 0 );
        v100[0] = v61;
        if ( !v61 )
        {
LABEL_102:
          Touch = CreateTouchVisual<CTouchPressHoldVisual>(v99, v100);
          started = Touch;
          if ( Touch < 0 )
          {
            v96 = 718;
            goto LABEL_33;
          }
          v61 = v100[0];
          CContactManager::AddToTouchNode(v65, v99, (CBaseObject ***)v100[0]);
        }
        started = CTouchPressHoldVisual::StartAbort(v61, (const struct tagPOINT *)((char *)a2 + 12));
        if ( started >= 0 )
        {
          goto LABEL_169;
        }
        CContactManager::RemoveFromTouchNode(v66, v99, (struct CVisualProxy **)v61);
        if ( v61 )
        {
          CBaseObject::Release(v61);
        }
        v96 = 726;
      }
      else
      {
        CWindowList::DismissCurrentTouchResizeHighlight(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
        if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
        {
          CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
          v100[0] = (CBaseObject *)*((unsigned int *)a2 + 2);
          v100[1] = 0LL;
          Touch = CreateTouchVisual<CTouchPressHoldVisual>(v99, &v100[1]);
          started = Touch;
          if ( Touch < 0 )
          {
            v96 = 620;
            goto LABEL_33;
          }
          CContactManager::AddToTouchNode(v70, v99, (CBaseObject ***)v100[1]);
          started = CTouchPressHoldVisual::StartHold(v100[1], (const struct tagPOINT *)((char *)a2 + 12));
          if ( started >= 0 )
          {
            v72 = *((_DWORD *)this + 68);
            v73 = v72 + 1;
            if ( v72 + 1 < v72 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
              started = -2147024362;
            }
            else
            {
              started = 0;
              if ( v73 <= *((_DWORD *)this + 67) )
              {
                *(_OWORD *)(*((_QWORD *)this + 31) + 16LL * v72) = *(_OWORD *)v100;
                *((_DWORD *)this + 68) = v73;
                goto LABEL_169;
              }
              v74 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 248, 0x10u, 1, v100);
              started = v74;
              if ( v74 >= 0 )
              {
                goto LABEL_169;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v74, 0xC2u, 0LL);
            }
          }
          CContactManager::RemoveFromTouchNode(v71, v99, (struct CVisualProxy **)v100[1]);
          v46 = v100[1];
          if ( !v100[1] )
          {
            goto LABEL_169;
          }
LABEL_128:
          CBaseObject::Release(v46);
          goto LABEL_169;
        }
        if ( (v6 & 0x80000000) != 0 )
        {
          goto LABEL_47;
        }
        v67 = 104LL * v6;
        if ( *(_DWORD *)(*((_QWORD *)this + 7) + v67 + 4) != 1 )
        {
          goto LABEL_47;
        }
        Touch = CContactManager::EnsureTouchPressHoldForContact(this, v6, v99);
        started = Touch;
        if ( Touch < 0 )
        {
          v96 = 644;
          goto LABEL_33;
        }
        started = CTouchPressHoldVisual::StartHold(
                    *(CTouchPressHoldVisual **)(*((_QWORD *)this + 7) + v67 + 64),
                    (const struct tagPOINT *)((char *)a2 + 12));
        if ( started >= 0 )
        {
          goto LABEL_169;
        }
        CContactManager::RemoveFromTouchNode(v68, v99, *(struct CVisualProxy ***)(*((_QWORD *)this + 7) + v67 + 64));
        v69 = *(CBaseObject **)(*((_QWORD *)this + 7) + v67 + 64);
        if ( v69 )
        {
          CBaseObject::Release(v69);
          *(_QWORD *)(*((_QWORD *)this + 7) + v67 + 64) = 0LL;
        }
        v96 = 650;
      }
    }
    else
    {
      if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
      {
        CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
      }
      else if ( (v6 & 0x80000000) == 0 )
      {
        v76 = 104LL * v6;
        v77 = *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v76 + 64);
        if ( v77 )
        {
          CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(v75, v77);
          *(_QWORD *)(*((_QWORD *)this + 7) + v76 + 64) = 0LL;
          v78 = *((_QWORD *)this + 7);
          if ( !*(_QWORD *)(v78 + v76 + 88) )
          {
            if ( *(_BYTE *)(v78 + v76 + 97) )
            {
              if ( *((_BYTE *)this + 324) || *(_DWORD *)(v78 + v76 + 40) )
              {
                v79 = (CBaseObject **)(v76 + v78 + 48);
                if ( !*v79 )
                {
                  Touch = CreateTouchVisual<CDirectTouchVisual>(v99, v79);
                  started = Touch;
                  if ( Touch < 0 )
                  {
                    v96 = 550;
                    goto LABEL_33;
                  }
                  CContactManager::AddToTouchNode(
                    (CContactManager *)(104LL * v6),
                    v99,
                    *(CBaseObject ****)(104LL * v6 + *((_QWORD *)this + 7) + 48));
                }
                v80 = 104LL * v6;
                v81 = *((_QWORD *)this + 7);
                v82 = *(_QWORD *)(v80 + v81 + 48);
                if ( *((_BYTE *)this + 324) )
                {
                  v83 = -5;
                }
                else
                {
                  v83 = *(_DWORD *)(v80 + v81 + 40);
                }
                CDirectTouchVisual::StartDown(v82, (const struct tagPOINT *)((char *)a2 + 12), &v101, v83);
              }
            }
            else
            {
              v84 = (CBaseObject **)(v76 + v78 + 56);
              if ( !*v84 )
              {
                Touch = CreateTouchVisual<CIndirectTouchVisual>(v99, v84);
                started = Touch;
                if ( Touch < 0 )
                {
                  v96 = 560;
                  goto LABEL_33;
                }
                v85 = *((_QWORD *)this + 7);
                v86 = *(CContactManager **)(v85 + v76 + 56);
                *((_DWORD *)v86 + 86) = *(_DWORD *)(v85 + 104LL * v6);
                CContactManager::AddToTouchNode(v86, v99, *(CBaseObject ****)(*((_QWORD *)this + 7) + v76 + 56));
              }
              v87 = *((_QWORD *)this + 7);
              v88 = *(_QWORD *)(v87 + v76 + 56);
              if ( *(_DWORD *)(v87 + v76 + 4) )
              {
                CIndirectTouchVisual::StartEngage(v88);
              }
              else
              {
                CIndirectTouchVisual::StartHover(v88, v76 + v87 + 8, *(unsigned int *)(v87 + v76 + 40));
              }
            }
          }
        }
      }
      v89 = 0LL;
      v100[0] = 0LL;
      v90 = *((_DWORD *)this + 76) - 1;
      if ( v90 < 0 )
      {
        goto LABEL_160;
      }
      v91 = (_QWORD *)((char *)this + 280);
      v92 = 16LL * v90;
      do
      {
        if ( *(_DWORD *)(v92 + *v91) == *((_DWORD *)a2 + 2) )
        {
          v89 = *(CBaseObject **)(v92 + *v91 + 8);
          DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v90);
        }
        v92 -= 16LL;
        --v90;
      }
      while ( v90 >= 0 );
      v100[0] = v89;
      if ( !v89 )
      {
LABEL_160:
        Touch = CreateTouchVisual<CTouchPressHoldVisual>(v99, v100);
        started = Touch;
        if ( Touch < 0 )
        {
          v96 = 590;
          goto LABEL_33;
        }
        v89 = v100[0];
        CContactManager::AddToTouchNode(v93, v99, (CBaseObject ***)v100[0]);
      }
      started = CTouchPressHoldVisual::StartRightTap(v89, (const struct tagPOINT *)((char *)a2 + 12));
      if ( started >= 0 )
      {
        goto LABEL_169;
      }
      CContactManager::RemoveFromTouchNode(v94, v99, (struct CVisualProxy **)v89);
      if ( v89 )
      {
        CBaseObject::Release(v89);
      }
      v96 = 598;
    }
LABEL_28:
    v22 = started;
LABEL_34:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, v96, 0LL);
    goto LABEL_169;
  }
  if ( v11 == 5 )
  {
    if ( ((v6 & 0x80000000) != 0 || *(_BYTE *)(104LL * v6 + *((_QWORD *)this + 7) + 97))
      && (int)CContactManager::FindStationaryAnimation((__int64)this, *((_DWORD *)a2 + 2), 1) < 0 )
    {
      CContactManager::StartStationaryAnimation((__int64)this, v24, 2u, (POINT *)((char *)a2 + 12), &v101, v99);
    }
  }
  else
  {
    if ( !v11 )
    {
      v98 = (void *)v99;
      v97 = 0LL;
      v12 = 4;
      goto LABEL_168;
    }
    v13 = v11 - 1;
    if ( !v13 )
    {
      v98 = (void *)v99;
      v97 = 0LL;
      goto LABEL_168;
    }
    v14 = (CContactManager *)(unsigned int)(v13 - 1);
    if ( !(_DWORD)v14 )
    {
      if ( (v5 & 0x80000000) == 0 )
      {
        CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
          v14,
          *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
        *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
        Touch = CContactManager::StartPenBarrelVisual(
                  v23,
                  (struct CPenContact *)(*((_QWORD *)this + 11) + 40LL * v5),
                  v99);
        started = Touch;
        if ( Touch < 0 )
        {
          v96 = 460;
          goto LABEL_33;
        }
      }
      v98 = (void *)v99;
      v97 = 0LL;
      v12 = 6;
      goto LABEL_168;
    }
    v15 = (CContactManager *)(unsigned int)((_DWORD)v14 - 1);
    if ( (_DWORD)v15 )
    {
      if ( (_DWORD)v15 == 1 )
      {
        if ( (v5 & 0x80000000) == 0 )
        {
          CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
            v15,
            *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
          *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
          Touch = CContactManager::StartPenBarrelVisual(
                    v16,
                    (struct CPenContact *)(*((_QWORD *)this + 11) + 40LL * v5),
                    v99);
          started = Touch;
          if ( Touch < 0 )
          {
            v96 = 503;
LABEL_33:
            v22 = Touch;
            goto LABEL_34;
          }
        }
        v98 = (void *)v99;
        v97 = 0LL;
        v12 = 7;
LABEL_168:
        CContactManager::StartStationaryAnimation(
          (__int64)this,
          *((_DWORD *)a2 + 2),
          v12,
          (POINT *)((char *)a2 + 12),
          v97,
          (unsigned __int64)v98);
        goto LABEL_169;
      }
LABEL_47:
      started = -2147024809;
      goto LABEL_169;
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      goto LABEL_47;
    }
    CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
      v15,
      *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 8));
    *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 8) = 0LL;
    CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
      v18,
      *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
    *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
    Touch = CreateTouchVisual<CPenPressHoldVisual>(v99, (CBaseObject **)(*((_QWORD *)this + 11) + 16LL + 40LL * v5));
    started = Touch;
    if ( Touch < 0 )
    {
      v96 = 483;
      goto LABEL_33;
    }
    CContactManager::AddToTouchNode(v19, v99, *(CBaseObject ****)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
    started = CPenPressHoldVisual::Start(
                *(CPenPressHoldVisual **)(*((_QWORD *)this + 11) + 40LL * v5 + 16),
                (const struct tagPOINT *)((char *)a2 + 12));
    if ( started < 0 )
    {
      CContactManager::RemoveFromTouchNode(
        v20,
        v99,
        *(struct CVisualProxy ***)(*((_QWORD *)this + 11) + 40LL * v5 + 16));
      v21 = *(CBaseObject **)(*((_QWORD *)this + 11) + 40LL * v5 + 16);
      if ( v21 )
      {
        CBaseObject::Release(v21);
        *(_QWORD *)(*((_QWORD *)this + 11) + 40LL * v5 + 16) = 0LL;
      }
      v96 = 490;
      goto LABEL_28;
    }
  }
LABEL_169:
  CContactManager::CleanupFinishedAnimations(this);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)started;
}
