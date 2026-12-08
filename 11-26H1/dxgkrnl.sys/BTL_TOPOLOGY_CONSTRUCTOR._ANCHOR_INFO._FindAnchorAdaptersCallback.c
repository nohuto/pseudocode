/*
 * XREFs of ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_GetPostAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_POST_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_IsBetterAnchorTarget@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAA_NAEBVDXGADAPTER@@AEBVDMMVIDEOPRESENTTARGET@@W4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback(
        struct DXGADAPTER *a1,
        _DWORD *a2)
{
  _DWORD *v2; // r12
  __int64 v4; // rcx
  __int64 v5; // rdx
  VIDPN_MGR *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  int ClientVidPn; // eax
  unsigned int v11; // esi
  _QWORD *v12; // rdi
  _QWORD *v13; // r13
  _QWORD *v14; // rsi
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r14
  _QWORD *v16; // rax
  unsigned int *v17; // r13
  unsigned int PathSourceFromTarget; // eax
  unsigned int v19; // r8d
  DXGMONITOR *v20; // r12
  __int64 v22; // rax
  unsigned int v23; // r12d
  unsigned int *v24; // rcx
  char v25; // dl
  int v26; // r12d
  char v27; // al
  bool v28; // zf
  int PostAdapterPreference; // eax
  char v30; // r12
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // [rsp+20h] [rbp-79h]
  char v36; // [rsp+50h] [rbp-49h]
  unsigned int v37; // [rsp+54h] [rbp-45h]
  int v38; // [rsp+58h] [rbp-41h] BYREF
  unsigned int *v39; // [rsp+60h] [rbp-39h]
  int AdapterPreference; // [rsp+68h] [rbp-31h]
  DMMVIDPNTOPOLOGY *v41; // [rsp+70h] [rbp-29h]
  VIDPN_MGR *v42; // [rsp+78h] [rbp-21h]
  const struct DMMVIDEOPRESENTTARGET *v43; // [rsp+80h] [rbp-19h]
  __int64 v44; // [rsp+88h] [rbp-11h] BYREF
  __int64 v45; // [rsp+90h] [rbp-9h]
  _QWORD *v46; // [rsp+98h] [rbp-1h]
  DXGMONITOR *v47[10]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD *v49; // [rsp+110h] [rbp+77h] BYREF
  __int64 v50; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = a2;
  AdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetAdapterPreference((__int64)a1);
  if ( AdapterPreference < *(_DWORD *)(v5 + 36) )
  {
    return 0LL;
  }
  v6 = *(VIDPN_MGR **)(*(_QWORD *)(v4 + 3232) + 104LL);
  v42 = v6;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v44, (__int64)v6);
  v7 = *((_QWORD *)a1 + 404);
  v8 = 0LL;
  v41 = 0LL;
  v50 = 0LL;
  if ( *(_BYTE *)(v7 + 290) )
  {
    v9 = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v6, &v50);
    v8 = v50;
    if ( v9 >= 0 )
    {
      if ( !v50 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 649;
      }
      v41 = (DMMVIDPNTOPOLOGY *)(v8 + 96);
    }
  }
  v49 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v6, (__int64 *)&v49);
  v11 = ClientVidPn;
  if ( ClientVidPn >= 0 )
  {
    v12 = v49;
    v13 = v49 + 12;
    if ( v49 == (_QWORD *)-96LL )
    {
      WdLogSingleEntry5(2LL, ClientVidPn, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), (__int64)v2);
      WdLogGlobalForLineNumber = 676;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v49, 0LL);
      auto_rc<DMMVIDPN>::reset(&v50, 0LL);
      goto LABEL_31;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v6 + 15) + 72LL));
    v14 = (_QWORD *)*((_QWORD *)v6 + 15);
    LOBYTE(v50) = 0;
    NextTarget = 0LL;
    LOBYTE(v49) = 0;
    v36 = 0;
    v16 = (_QWORD *)v14[3];
    if ( v16 != v14 + 3 )
    {
      NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v16 - 1);
    }
    v43 = NextTarget;
    v46 = v13 + 7;
    while ( 1 )
    {
      if ( !NextTarget )
      {
        if ( v14 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v14 + 8));
        }
        if ( v12 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v12 + 3));
        }
        if ( v8 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v8 + 24));
        }
        v11 = 0;
        goto LABEL_31;
      }
      v38 = 0;
      if ( DMMVIDEOPRESENTTARGET::IsMonitorConnected(NextTarget, (enum _DMM_VIDPN_MONITOR_TYPE *)&v38) )
      {
        if ( !*((_DWORD *)NextTarget + 23)
          && BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_IsBetterAnchorTarget(
               (__int64)v2,
               (__int64)a1,
               (__int64)NextTarget) )
        {
          break;
        }
      }
LABEL_14:
      NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v14, NextTarget);
      v43 = NextTarget;
    }
    v17 = (unsigned int *)((char *)NextTarget + 24);
    if ( !v41
      || (PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v41, *v17),
          v37 = PathSourceFromTarget,
          PathSourceFromTarget == -1)
      || (int)VIDPN_MGR::AddPathToVidPnTopology(
                v42,
                (struct DMMVIDPNTOPOLOGY *const)(v12 + 12),
                PathSourceFromTarget,
                *v17,
                (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                0xFFFFu,
                0,
                D3DKMDT_MCC_IGNORE) < 0 )
    {
      v22 = *((_QWORD *)a1 + 404);
      v23 = 0;
      v24 = (unsigned int *)((char *)NextTarget + 24);
      v37 = 0;
      v39 = (unsigned int *)((char *)NextTarget + 24);
      if ( *(_DWORD *)(v22 + 96) )
      {
        do
        {
          v17 = v24;
          if ( (int)VIDPN_MGR::AddPathToVidPnTopology(
                      v42,
                      (struct DMMVIDPNTOPOLOGY *const)(v12 + 12),
                      v23,
                      *v24,
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      0xFFFFu,
                      0,
                      D3DKMDT_MCC_IGNORE) >= 0 )
          {
            break;
          }
          ++v23;
          v24 = v39;
          v37 = v23;
          v17 = v39;
        }
        while ( v23 < *(_DWORD *)(*((_QWORD *)a1 + 404) + 96LL) );
      }
    }
    v19 = *v17;
    if ( *v17 == -1 )
    {
      goto LABEL_69;
    }
    v45 = *((_QWORD *)a1 + 404);
    if ( !v45 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10237;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The selected adapter is render-only",
        10237LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_69:
      v26 = -1073741811;
LABEL_59:
      WdLogSingleEntry3(2LL, *v17, *((int *)a1 + 104), *((unsigned int *)a1 + 103));
      WdLogGlobalForLineNumber = 777;
      if ( v14 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v14 + 8));
      }
      if ( v12 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v12 + 3));
      }
      if ( v8 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v8 + 24));
      }
      v11 = v26;
      goto LABEL_31;
    }
    MONITOR_MGR::AcquireMonitorShared(v47, (__int64)a1, v19, 1);
    v20 = v47[0];
    if ( v47[0] )
    {
      if ( *((_DWORD *)v47[0] + 70) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5417;
      }
      LOBYTE(v20) = DXGMONITOR::_IsVirtualModeSupportDisabled(v20);
      LODWORD(v39) = 0;
    }
    else
    {
      LODWORD(v39) = -1073741632;
    }
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v47);
    v25 = 0;
    if ( (_DWORD)v39 != -1073741632 )
    {
      v25 = (char)v20;
    }
    v26 = 0;
    if ( (_DWORD)v39 != -1073741632 )
    {
      v26 = (int)v39;
    }
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(1LL, v26);
      WdLogGlobalForLineNumber = 10281;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
        v26,
        0LL,
        0LL,
        0LL,
        0LL);
      NextTarget = v43;
      goto LABEL_55;
    }
    if ( v25 )
    {
      LOBYTE(v50) = 1;
      LOBYTE(v49) = 1;
    }
    else
    {
      v27 = *(_BYTE *)(v45 + 289);
      v28 = *(_BYTE *)(v45 + 290) == 0;
      LOBYTE(v50) = v27 == 0;
      LOBYTE(v49) = v28;
      if ( v27 && (*(_DWORD *)(v45 + 24) & 0x20) != 0 )
      {
        v36 = 0;
LABEL_55:
        if ( v26 < 0 )
        {
          goto LABEL_59;
        }
        *(_QWORD *)a2 = *(_QWORD *)((char *)a1 + 412);
        a2[2] = v37;
        a2[3] = *v17;
        a2[4] = *((_DWORD *)NextTarget + 20);
        a2[5] = *((_DWORD *)NextTarget + 21);
        a2[6] = *((_DWORD *)NextTarget + 25);
        a2[7] = *((_DWORD *)NextTarget + 31);
        a2[8] = v38;
        a2[9] = AdapterPreference;
        *((_BYTE *)a2 + 40) = *((_BYTE *)NextTarget + 405);
        PostAdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetPostAdapterPreference((__int64)a1);
        v30 = v50;
        *(_DWORD *)(v31 + 44) = PostAdapterPreference;
        v28 = (_BYTE)v49 == 0;
        *(_BYTE *)(v31 + 41) = v30 == 0;
        *(_BYTE *)(v31 + 48) = v28;
        *(_BYTE *)(v31 + 42) = v36 == 0;
        *(_BYTE *)(v31 + 49) = *((_BYTE *)NextTarget + 412);
        ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v47, (__int64)v46, 2u, v32, v35, 255LL);
        if ( (int)DMMVIDPNTOPOLOGY::RemovePath((DMMVIDPNTOPOLOGY *)(v12 + 12), v37, *v17, 0LL) < 0 || v12[17] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 808;
        }
        ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v47, v33, v34);
        LOBYTE(v50) = v30;
        v2 = a2;
        goto LABEL_14;
      }
      LOBYTE(v50) = v27 == 0;
      LOBYTE(v49) = v28;
    }
    v36 = 1;
    goto LABEL_55;
  }
  WdLogSingleEntry5(2LL, ClientVidPn, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), (__int64)v2);
  WdLogGlobalForLineNumber = 663;
  if ( v49 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v49 + 3));
  }
  if ( v8 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v8 + 24));
  }
LABEL_31:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
  return v11;
}
