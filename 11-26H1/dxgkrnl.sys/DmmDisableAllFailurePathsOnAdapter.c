/*
 * XREFs of ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DmmDisableAllFailurePathsOnAdapter(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  VIDPN_MGR *v7; // r15
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  struct DMMVIDPN *v11; // rbx
  __int64 *v12; // r13
  int NumPathsFromSource; // eax
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rax
  unsigned int v20; // esi
  char v21; // al
  __int64 v23; // [rsp+20h] [rbp-E0h]
  _BYTE v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct DMMVIDPN *v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v28[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[272]; // [rsp+90h] [rbp-70h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4183;
  }
  if ( a4 && (*(_DWORD *)(a4 + 464) != 2 || *(_QWORD *)(a4 + 1896) != a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4186;
  }
  v7 = *(VIDPN_MGR **)(*(_QWORD *)(a1 + 3232) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v27, (__int64)v7);
  v25 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v7, (__int64 *)&v25);
  v9 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    WdLogSingleEntry3(2LL, *(int *)(a1 + 416), *(unsigned int *)(a1 + 412), ClientVidPnFromLastClientCommitedVidPn);
    WdLogGlobalForLineNumber = 4212;
    goto LABEL_35;
  }
  v10 = 0;
  v11 = v25;
  v12 = (__int64 *)((char *)v25 + 96);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 3232) + 96LL) )
  {
    while ( 1 )
    {
      if ( _bittest(&a2, v10) )
      {
        v26 = 0LL;
        NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource((DMMVIDPNTOPOLOGY *)v12, v10, &v26);
        if ( NumPathsFromSource >= 0 )
        {
          goto LABEL_15;
        }
        if ( NumPathsFromSource != -1071774919 || v26 )
        {
          break;
        }
      }
LABEL_20:
      if ( ++v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 3232) + 96LL) )
      {
        v11 = v25;
        goto LABEL_22;
      }
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4240;
LABEL_15:
    if ( v26 )
    {
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v28,
        (unsigned __int64)(v12 + 7) & -(__int64)(v12 != 0LL),
        2u,
        v14,
        v23,
        v12[5]);
      v15 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v12, v10);
      if ( ((v15 + 0x80000000) & 0x80000000) == 0 && v15 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4257;
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v28, v16, v17);
    }
    goto LABEL_20;
  }
LABEL_22:
  memset(v29, 0, 0x104uLL);
  v24[0] = 0;
  v18 = VIDPN_MGR::SetTimingsFromVidPn(
          v7,
          0,
          1,
          (__int64)v11,
          (struct D3DKMT_VIDPN_SOURCE_MASKS *)v29,
          v24,
          0,
          (struct DXGDEVICE *)a4,
          0LL);
  if ( v18 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v11, v18);
    v19 = *(_QWORD *)(a1 + 3232);
    WdLogGlobalForLineNumber = 4279;
    if ( *(_DWORD *)(v19 + 96) )
    {
      v20 = 0;
      do
      {
        if ( _bittest(&a2, v20) )
        {
          ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v19, v20, 0, 0LL, 0, 0);
        }
        v19 = *(_QWORD *)(a1 + 3232);
        ++v20;
      }
      while ( v20 < *(_DWORD *)(v19 + 96) );
    }
  }
  v21 = v24[0];
  if ( (v24[0] & 1) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v21 = v24[0];
    WdLogGlobalForLineNumber = 4293;
  }
  if ( (v21 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4294;
  }
  if ( (int)VIDPN_MGR::CacheLastClientCommittedVidPnRef(v7, v11) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4300;
  }
  v9 = 0;
LABEL_35:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v25, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v27 + 40));
  return v9;
}
