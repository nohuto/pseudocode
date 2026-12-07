/*
 * XREFs of ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DdiRecommendFunctionalVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_RECOMMENDFUNCTIONALVIDPN@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?Enqueue@?$Queue@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNumTargetsWithMonitorObjects@VIDPN_MGR@@QEBA_KXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR::RecommendFunctionalVidPn(
        struct _KTHREAD **this,
        DXGK_RECOMMENDFUNCTIONALVIDPN_REASON a2,
        void *const a3,
        UINT a4,
        struct DMMVIDPN **const a5)
{
  struct DMMVIDPN **v5; // r12
  int ClientVidPn; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // edi
  DMMVIDPN *v15; // rbx
  DXGADAPTER *ContainingAdapter; // rsi
  __int64 NumTargetsWithMonitorObjects; // rax
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  DMMVIDPN *v28; // rax
  struct DMMVIDPN **v29; // rdi
  __int64 v30; // [rsp+20h] [rbp-61h]
  DMMVIDPN *v31; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v32[24]; // [rsp+48h] [rbp-39h] BYREF
  _DXGKARG_RECOMMENDFUNCTIONALVIDPN v33; // [rsp+60h] [rbp-21h] BYREF

  v5 = a5;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2029;
  }
  *v5 = 0LL;
  v31 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(this, (__int64 *)&v31);
  v14 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11, v13) + 24) = ClientVidPn;
    WdLogGlobalForLineNumber = 2042;
LABEL_28:
    auto_rc<DMMVIDPN>::reset((__int64 *)&v31, 0LL);
    return v14;
  }
  *(_QWORD *)&v33.NumberOfVidPnTargets = 0LL;
  *((_DWORD *)&v33.RequestReason + 1) = 0;
  *(&v33.PrivateDriverDataSize + 1) = 0;
  v33.pVidPnTargetPrioritizationVector = 0LL;
  v15 = v31;
  v33.RequestReason = a2;
  v33.pPrivateDriverData = a3;
  v33.PrivateDriverDataSize = a4;
  v33.hRecommendedFunctionalVidPn = (D3DKMDT_HVIDPN)((unsigned __int64)v31 & -(__int64)((DMMVIDPN *)((char *)v31 + 88) != 0LL));
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2067;
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)v15 + 172)) - 1) & *((_WORD *)v15 + 87)) != 0 )
  {
    WdLogSingleEntry0();
    WdLogGlobalForLineNumber = 2076;
  }
  NumTargetsWithMonitorObjects = VIDPN_MGR::GetNumTargetsWithMonitorObjects((VIDPN_MGR *)this);
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v32,
    ((unsigned __int64)v15 + 152) & -(__int64)((DMMVIDPN *)((char *)v15 + 96) != 0LL),
    1u,
    v18,
    v30,
    NumTargetsWithMonitorObjects);
  if ( !this[1] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v20 = ADAPTER_DISPLAY::DdiRecommendFunctionalVidPn(this[1], &v33, v19);
  v14 = v20;
  if ( v20 == -1071774941 )
  {
    WdLogSingleEntry1(7LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 2090;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v32, v23, v24);
    goto LABEL_28;
  }
  if ( v20 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)ContainingAdapter, v20);
    WdLogGlobalForLineNumber = 2097;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v32, v25, v26);
    goto LABEL_28;
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v32, v21, v22);
  if ( !DMMVIDPN::IsFunctional(v15) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2104;
  }
  if ( DMMVIDPN::IsFunctional(v15) )
  {
    a5 = 0LL;
    v28 = (DMMVIDPN *)operator new(0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v28 )
    {
      v28 = DMMVIDPN::DMMVIDPN(v28, (const struct DMMVIDPNSOURCESET **)v15);
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)&a5, (__int64)v28);
    v29 = a5;
    if ( a5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(struct DMMVIDPN **const))a5[9])(a5 + 9) )
      {
        DmmLogDriverRecommendVidPnPacket((DMMVIDPN *)((char *)v15 + 96), a2);
        a5 = 0LL;
        Queue<DMMVIDPN>::Enqueue(this + 32, (__int64)v29);
        auto_rc<DMMVIDPN>::reset((__int64 *)&a5, 0LL);
        v14 = 0;
        v31 = 0LL;
        *v5 = v15;
      }
      else
      {
        WdLogSingleEntry3(7LL, (__int64)v29, (__int64)v15, *((int *)v29 + 20));
        v14 = *((_DWORD *)v29 + 20);
        WdLogGlobalForLineNumber = 2148;
        auto_rc<DMMVIDPN>::reset((__int64 *)&a5, 0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(6LL, (__int64)v15);
      WdLogGlobalForLineNumber = 2138;
      auto_rc<DMMVIDPN>::reset((__int64 *)&a5, 0LL);
      v14 = -1073741801;
    }
    goto LABEL_28;
  }
  WdLogSingleEntry2(2LL, (__int64)ContainingAdapter, -1071774941LL);
  WdLogGlobalForLineNumber = 2111;
  DxgCreateLiveDumpWithWdLogs2(0x193u, 2060LL, 0LL, 0LL, 0LL, 0LL);
  if ( v15 )
  {
    ReferenceCounted::Release((DMMVIDPN *)((char *)v15 + 24));
  }
  return 3223192355LL;
}
