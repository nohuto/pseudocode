/*
 * XREFs of ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?_AddExternalPathsAdaptersCallback@BTL_TOPOLOGY_CONSTRUCTOR@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?_AddPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEBU_LUID@@IIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1_N22@Z
 *     ?_GetFirstBestSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CAPEBVDMMVIDEOPRESENTTARGET@@AEBVDMMVIDEOPRESENTTARGETSET@@@Z
 *     ?_GetNextBestSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CAPEBVDMMVIDEOPRESENTTARGET@@AEBV2@AEBVDMMVIDEOPRESENTTARGETSET@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsToTopology(CCD_TOPOLOGY **this, struct DXGADAPTER *a2)
{
  CCD_TOPOLOGY **v3; // rbx
  VIDPN_MGR *v4; // rsi
  __int64 v5; // rax
  unsigned int v6; // r12d
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // r14d
  _DWORD *v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v16; // rbx
  int v17; // eax
  int v18; // r12d
  VIDPN_MGR **v19; // rbx
  const struct DMMVIDEOPRESENTTARGET *i; // rax
  const struct DMMVIDEOPRESENTTARGET *v21; // r13
  int v22; // edx
  unsigned int PathSourceFromTarget; // eax
  __int64 v24; // r12
  int v25; // eax
  int v26; // eax
  const struct DMMVIDEOPRESENTTARGET *j; // rax
  _QWORD *v28; // r9
  unsigned int *v29; // r13
  __int64 v30; // r8
  _QWORD *v31; // rcx
  int v32; // edx
  unsigned int k; // r12d
  int v34; // eax
  int v35; // eax
  int v37; // [rsp+50h] [rbp-19h]
  VIDPN_MGR *v38; // [rsp+58h] [rbp-11h]
  __int64 v39; // [rsp+60h] [rbp-9h] BYREF
  DMMVIDPNTOPOLOGY *v40; // [rsp+68h] [rbp-1h]
  __int64 v41; // [rsp+70h] [rbp+7h] BYREF
  __int64 v42[9]; // [rsp+78h] [rbp+Fh] BYREF
  bool v44; // [rsp+D8h] [rbp+6Fh] BYREF
  bool v45; // [rsp+E0h] [rbp+77h] BYREF
  bool v46; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = this;
  v4 = *(VIDPN_MGR **)(*((_QWORD *)a2 + 404) + 104LL);
  v38 = v4;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(v42, (__int64)v4);
  v5 = *((_QWORD *)a2 + 404);
  v6 = 0;
  v7 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( *(_BYTE *)(v5 + 290) )
  {
    v8 = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v4, &v39);
    v7 = v39;
    if ( v8 >= 0 )
    {
      if ( !v39 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2127;
      }
      v40 = (DMMVIDPNTOPOLOGY *)(v7 + 96);
    }
  }
  v41 = 0LL;
  v9 = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v4, &v41);
  v10 = v9;
  v11 = (_DWORD *)((char *)a2 + 412);
  if ( v9 < 0 )
  {
    WdLogSingleEntry4(2LL, v9, (__int64)a2, *((int *)a2 + 104), (unsigned int)*v11);
    WdLogGlobalForLineNumber = 2140;
LABEL_73:
    auto_rc<DMMVIDPN>::reset(&v41, 0LL);
    auto_rc<DMMVIDPN>::reset(&v39, 0LL);
    goto LABEL_82;
  }
  v12 = v41;
  if ( v41 == -96 )
  {
    WdLogSingleEntry4(2LL, -96LL, (__int64)a2, *((int *)a2 + 104), (unsigned int)*v11);
    WdLogGlobalForLineNumber = 2152;
    v10 = -1073741823;
    goto LABEL_73;
  }
  while ( 1 )
  {
    v13 = *((_QWORD *)*v3 + 8);
    v14 = v13 ? *(_WORD *)(v13 + 20) : 0;
    if ( v6 >= v14 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*v3, v6);
    v16 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 4) == *v11 && *((_DWORD *)PathDescriptor + 5) == *((_DWORD *)a2 + 104) )
    {
      v17 = VIDPN_MGR::AddPathToVidPnTopology(
              v38,
              (struct DMMVIDPNTOPOLOGY *const)(v12 + 96),
              *((_DWORD *)PathDescriptor + 6),
              *((_DWORD *)PathDescriptor + 7),
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
              v6,
              0,
              D3DKMDT_MCC_IGNORE);
      v10 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v17,
          *((int *)v16 + 5),
          *((unsigned int *)v16 + 4),
          *((unsigned int *)v16 + 6),
          *((unsigned int *)v16 + 7));
        WdLogGlobalForLineNumber = 2184;
        goto LABEL_78;
      }
    }
    v3 = this;
    ++v6;
  }
  v18 = -1071774975;
  v37 = -1071774975;
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v38 + 15) + 72LL));
  v19 = (VIDPN_MGR **)*((_QWORD *)v38 + 15);
  v46 = 0;
  v44 = 0;
  v45 = 0;
  if ( v40 )
  {
    for ( i = BTL_TOPOLOGY_CONSTRUCTOR::_GetFirstBestSecondaryTarget(v19);
          ;
          i = BTL_TOPOLOGY_CONSTRUCTOR::_GetNextBestSecondaryTarget(v21, v19) )
    {
      v21 = i;
      if ( !i )
      {
        break;
      }
      if ( !DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v12 + 96), *((_DWORD *)i + 6)) )
      {
        if ( v22 == *((_DWORD *)this + 6)
          && *((_DWORD *)a2 + 103) == *((_DWORD *)this + 3)
          && *((_DWORD *)a2 + 104) == *((_DWORD *)this + 4)
          || !*((_QWORD *)v21 + 14)
          || *((_DWORD *)v21 + 23) )
        {
          goto LABEL_38;
        }
        v10 = IsVirtualizationDisabledForTarget((__int64)a2, v22, &v46, &v44, &v45);
        if ( v10 < 0 )
        {
          WdLogSingleEntry2(2LL, *((unsigned int *)v21 + 6), (__int64)a2);
          WdLogGlobalForLineNumber = 2246;
LABEL_71:
          if ( v19 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v19 + 8));
          }
          goto LABEL_73;
        }
        if ( *((_BYTE *)this + 10) && v44
          || (PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v40, *((_DWORD *)v21 + 6)),
              v24 = PathSourceFromTarget,
              PathSourceFromTarget == -1)
          || DMMVIDPNTOPOLOGY::IsSourceInTopology((DMMVIDPNTOPOLOGY *)(v12 + 96), PathSourceFromTarget)
          || (v25 = VIDPN_MGR::AddPathToVidPnTopology(
                      v38,
                      (struct DMMVIDPNTOPOLOGY *const)(v12 + 96),
                      v24,
                      *((_DWORD *)v21 + 6),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      0xFFFFu,
                      0,
                      D3DKMDT_MCC_IGNORE),
              v10 = v25,
              v25 == -1071774975) )
        {
LABEL_38:
          v18 = v37;
        }
        else
        {
          if ( v25 < 0 )
          {
            WdLogSingleEntry5(
              2LL,
              v25,
              *((int *)a2 + 104),
              *((unsigned int *)a2 + 103),
              v24,
              *((unsigned int *)v21 + 6));
            WdLogGlobalForLineNumber = 2296;
            goto LABEL_71;
          }
          v26 = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
                  (BTL_TOPOLOGY_CONSTRUCTOR *)this,
                  (struct _LUID *)((char *)a2 + 412),
                  v24,
                  *((_DWORD *)v21 + 6),
                  (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v21 + 20),
                  (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v21 + 21),
                  !v46,
                  !v44,
                  !v45);
          v18 = v37;
          v10 = v26;
          if ( v26 >= 0 )
          {
            v18 = v26;
          }
          v37 = v18;
        }
      }
    }
  }
  for ( j = BTL_TOPOLOGY_CONSTRUCTOR::_GetFirstBestSecondaryTarget(v19);
        ;
        j = BTL_TOPOLOGY_CONSTRUCTOR::_GetNextBestSecondaryTarget((const struct DMMVIDEOPRESENTTARGET *)v29, v19) )
  {
    v28 = (_QWORD *)(v12 + 120);
    v29 = (unsigned int *)j;
    if ( !j )
    {
      break;
    }
    v30 = 0LL;
    if ( (_QWORD *)*v28 != v28 )
    {
      v30 = *v28 - 8LL;
    }
    if ( v30 )
    {
      while ( *(_DWORD *)(*(_QWORD *)(v30 + 96) + 24LL) != *((_DWORD *)j + 6) )
      {
        v31 = *(_QWORD **)(v30 + 8);
        v30 = (__int64)(v31 - 1);
        if ( v31 == v28 )
        {
          v30 = 0LL;
        }
        if ( !v30 )
        {
          goto LABEL_51;
        }
      }
    }
    else
    {
LABEL_51:
      v32 = *((_DWORD *)j + 6);
      if ( (v32 != *((_DWORD *)this + 6)
         || *((_DWORD *)a2 + 103) != *((_DWORD *)this + 3)
         || *((_DWORD *)a2 + 104) != *((_DWORD *)this + 4))
        && *((_QWORD *)j + 14) )
      {
        v10 = IsVirtualizationDisabledForTarget((__int64)a2, v32, &v46, &v44, &v45);
        if ( v10 < 0 )
        {
          WdLogSingleEntry2(2LL, v29[6], (__int64)a2);
          WdLogGlobalForLineNumber = 2350;
          goto LABEL_71;
        }
        if ( !*((_BYTE *)this + 10) || !v44 )
        {
          for ( k = 0; k < *(_DWORD *)(*((_QWORD *)a2 + 404) + 96LL); ++k )
          {
            if ( !DMMVIDPNTOPOLOGY::IsSourceInTopology((DMMVIDPNTOPOLOGY *)(v12 + 96), k) )
            {
              v34 = VIDPN_MGR::AddPathToVidPnTopology(
                      v38,
                      (struct DMMVIDPNTOPOLOGY *const)(v12 + 96),
                      k,
                      v29[6],
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      0xFFFFu,
                      0,
                      D3DKMDT_MCC_IGNORE);
              v10 = v34;
              if ( v34 != -1071774975 )
              {
                if ( v34 < 0 )
                {
                  WdLogSingleEntry5(2LL, v34, *((int *)a2 + 104), *((unsigned int *)a2 + 103), k, v29[6]);
                  WdLogGlobalForLineNumber = 2391;
                  goto LABEL_71;
                }
                v35 = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
                        (BTL_TOPOLOGY_CONSTRUCTOR *)this,
                        (struct _LUID *)((char *)a2 + 412),
                        k,
                        v29[6],
                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v29[20],
                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v29[21],
                        !v46,
                        !v44,
                        !v45);
                v18 = v37;
                v10 = v35;
                if ( v35 >= 0 )
                {
                  v18 = v35;
                }
                v37 = v18;
                goto LABEL_68;
              }
            }
          }
        }
      }
      v18 = v37;
    }
LABEL_68:
    ;
  }
  if ( v10 == -1071774975 )
  {
    v10 = v18;
  }
  if ( v19 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v19 + 8));
  }
LABEL_78:
  if ( v12 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v12 + 24));
  }
  if ( v7 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v7 + 24));
  }
LABEL_82:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v42[0] + 40));
  return (unsigned int)v10;
}
