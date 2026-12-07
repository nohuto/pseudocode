/*
 * XREFs of ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetPrimaryPath@ADAPTER_DISPLAY@@QEBAXPEAI0PEAW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?VidSchCancelDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DmmRemovePathsFromVidPnSource(struct DXGDEVICE *a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  VIDPN_MGR *v6; // r12
  __int64 v7; // r9
  ADAPTER_DISPLAY *v8; // rcx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v9; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v10; // ebx
  char v11; // r14
  DMMVIDPNTOPOLOGY *v12; // r12
  unsigned int v13; // r13d
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  struct DMMVIDPNPRESENTPATH *Path; // r14
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v18; // eax
  int v19; // eax
  struct DMMVIDPN *v20; // rbx
  VIDPN_MGR *v21; // r12
  struct DXGDEVICE *v22; // r13
  int v23; // eax
  ADAPTER_DISPLAY *v24; // rbx
  int v25; // eax
  int ClientCommittedVidPnRef; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r14
  _QWORD *v31; // rax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v40; // [rsp+20h] [rbp-E0h]
  char v41[4]; // [rsp+50h] [rbp-B0h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v42; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  struct DMMVIDPN *v44; // [rsp+60h] [rbp-A0h] BYREF
  ADAPTER_DISPLAY *v45; // [rsp+68h] [rbp-98h]
  struct DXGDEVICE *v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v48[8]; // [rsp+80h] [rbp-80h] BYREF
  DMMVIDPNTOPOLOGY *v49; // [rsp+88h] [rbp-78h]
  VIDPN_MGR *v50; // [rsp+90h] [rbp-70h]
  _BYTE v51[24]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v52[68]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *((_QWORD *)a1 + 237);
  v46 = a1;
  v5 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14201;
  }
  v45 = *(ADAPTER_DISPLAY **)(v3 + 3232);
  v50 = (VIDPN_MGR *)*((_QWORD *)v45 + 13);
  v6 = v50;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v47, (__int64)v50);
  WdLogSingleEntry2(7LL, v5, (__int64)v6);
  WdLogGlobalForLineNumber = 14219;
  v44 = 0LL;
  if ( (int)VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v6, (__int64 *)&v44) < 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v6);
    WdLogGlobalForLineNumber = 14230;
    goto LABEL_50;
  }
  v49 = (struct DMMVIDPN *)((char *)v44 + 96);
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v51,
    ((unsigned __int64)v44 + 152) & -(__int64)((struct DMMVIDPN *)((char *)v44 + 96) != 0LL),
    2u,
    v7,
    v40,
    *((_QWORD *)v44 + 17));
  v42 = -1;
  v43 = -1;
  if ( a3 )
  {
    v8 = *(ADAPTER_DISPLAY **)(v3 + 3232);
    v42 = D3DKMDT_VPPS_UNINITIALIZED;
    ADAPTER_DISPLAY::GetPrimaryPath(v8, (unsigned int *)&v42, &v43, (enum _DXGK_PRIMARY_TARGET_TYPE *)v48);
    v9 = v43;
    if ( v42 != (_DWORD)v5 )
    {
      v9 = -1;
    }
    v42 = v9;
  }
  v10 = v42;
  v11 = 0;
  v12 = v49;
  v13 = 0;
  v41[0] = 0;
  while ( 1 )
  {
    v42 = -1;
    v14 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v12, v5, v13, (unsigned int *)&v42);
    if ( v14 < 0 )
    {
      if ( v14 == -1071774919 )
      {
        break;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 14275;
    }
    if ( v42 == -1 )
    {
      break;
    }
    if ( v42 == v10 )
    {
      Path = DMMVIDPNTOPOLOGY::FindPath(v12, v5, v42);
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14303;
      }
      v18 = *((_DWORD *)Path + 28);
      v42 = v18;
      if ( v18 == D3DKMDT_VPPS_UNPINNED )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14309;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ScalingMode != D3DKMDT_VPPS_UNPINNED",
          14309LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( ((v18 - 1) & 0xFFFFFFFD) == 0 )
      {
        goto LABEL_30;
      }
      if ( (*((_DWORD *)Path + 30) & 4) == 0 )
      {
LABEL_30:
        v11 = v41[0];
        goto LABEL_31;
      }
      if ( (int)DMMVIDPNPRESENTPATH::UnpinContentScaling(Path, v15, v16) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14327;
      }
      v19 = DMMVIDPNPRESENTPATH::PinContentScaling(Path, D3DKMDT_VPPS_STRETCHED);
      if ( v19 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, v3, v19);
        WdLogGlobalForLineNumber = 14338;
        if ( (int)DMMVIDPNPRESENTPATH::PinContentScaling(Path, v42) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 14340;
        }
      }
      v11 = 1;
      v41[0] = 1;
    }
    else
    {
      if ( (int)DMMVIDPNTOPOLOGY::RemovePath(v12, v5, v42, 0LL) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14290;
      }
      v11 = 1;
      --v13;
      v41[0] = 1;
    }
LABEL_31:
    ++v13;
  }
  v20 = v44;
  v21 = v50;
  if ( !v11 )
  {
    v22 = v46;
LABEL_39:
    ClientCommittedVidPnRef = VIDPN_MGR::CacheLastClientCommittedVidPnRef(v21, v20);
    v30 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef < 0 )
    {
      v31 = (_QWORD *)WdLogNewEntry5_WdTrace(v28, v27, v29);
      v31[3] = v20;
      v31[4] = v3;
      v31[5] = v30;
      WdLogGlobalForLineNumber = 14389;
    }
    v24 = v45;
    v32 = ADAPTER_DISPLAY::DestroyCddAllocations(v45, v22, v5);
    if ( v32 < 0 )
    {
      WdLogSingleEntry3(2LL, v5, v3, v32);
      WdLogGlobalForLineNumber = 14405;
    }
    goto LABEL_43;
  }
  memset(v52, 0, 0x104uLL);
  v22 = v46;
  v41[0] = 0;
  v23 = VIDPN_MGR::SetTimingsFromVidPn(
          v50,
          0,
          1,
          (__int64)v44,
          (struct D3DKMT_VIDPN_SOURCE_MASKS *)v52,
          v41,
          0,
          v46,
          0LL);
  if ( v23 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v20, v23);
    WdLogGlobalForLineNumber = 14363;
    goto LABEL_35;
  }
  v25 = v52[21];
  if ( !_bittest(&v25, v5) )
  {
    goto LABEL_39;
  }
  WdLogSingleEntry3(3LL, (__int64)v20, v5, -1071774970LL);
  WdLogGlobalForLineNumber = 14372;
LABEL_35:
  v24 = v45;
LABEL_43:
  v33 = *(_QWORD *)(v3 + 3240);
  if ( v33 )
  {
    VIDSCH_EXPORT::VidSchCancelDeferredVidPnSourceVisibility(
      *(VIDSCH_EXPORT **)(v33 + 736),
      *(struct _VIDSCH_GLOBAL **)(v33 + 744),
      v5);
  }
  else
  {
    v34 = *((_QWORD *)v24 + 58);
    if ( v34 )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v34 + 8) + 3040 * v5 + 1080), 0);
    }
  }
  v35 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(v24, v5, 0LL, 256, 0);
  if ( v35 < 0 )
  {
    v38 = v35;
    WdLogSingleEntry3(2LL, v5, v3, v35);
    WdLogGlobalForLineNumber = 14445;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reset VidPn source visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
      v5,
      v3,
      v38,
      0LL,
      0LL);
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v51, v36, v37);
LABEL_50:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v44, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 40));
  return 0LL;
}
