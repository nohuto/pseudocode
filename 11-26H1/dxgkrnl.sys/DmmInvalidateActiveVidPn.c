/*
 * XREFs of ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callers:
 *     DpiAcpiProcessEventRequests
 *     DxgkInvalidateActiveVidPn
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmInvalidateActiveVidPn(
        DXGADAPTER *this,
        __int64 a2,
        void *a3,
        UINT a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5,
        int a6)
{
  DXGK_RECOMMENDFUNCTIONALVIDPN_REASON v8; // esi
  __int64 v10; // rax
  struct _KTHREAD **v11; // r12
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rax
  char v19; // r14
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v21; // r13
  _QWORD *v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  int v28; // edi
  struct DMMVIDPN *v29; // [rsp+50h] [rbp-28h] BYREF
  __int64 v30; // [rsp+58h] [rbp-20h] BYREF
  __int64 v31; // [rsp+60h] [rbp-18h] BYREF
  __int64 v32; // [rsp+68h] [rbp-10h]
  struct DMMVIDPN *v33; // [rsp+C0h] [rbp+48h] BYREF

  v8 = (int)a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 10510;
  if ( this )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10530;
    }
    v10 = *((_QWORD *)this + 404);
    if ( v10 )
    {
      v11 = *(struct _KTHREAD ***)(v10 + 104);
      if ( !v11 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        result = 3223192373LL;
        WdLogGlobalForLineNumber = 10549;
        return result;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v31, *(_QWORD *)(v10 + 104));
      v29 = 0LL;
      v33 = 0LL;
      v13 = VIDPN_MGR::RecommendFunctionalVidPn(v11, v8, a3, a4, &v33);
      v17 = v13;
      if ( v13 >= 0 )
      {
        auto_rc<DMMVIDPN>::reset((__int64 *)&v29, (__int64)v33);
        v17 = (__int64)v29;
        v19 = 0;
        if ( v8 == DXGK_RFVR_HOTKEY )
        {
          v19 = 1;
          if ( v29 == (struct DMMVIDPN *)-96LL )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10594;
          }
          v30 = 0LL;
          ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)v11);
          auto_rc<DMMVIDPN const>::reset(&v30, (__int64)ClientCommittedVidPnRef);
          if ( v30 )
          {
            v21 = (DMMVIDPNTOPOLOGY *)(v30 + 96);
            if ( v30 == -96 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 10613;
            }
            if ( *((_QWORD *)v21 + 5) == *(_QWORD *)(v17 + 136) )
            {
              v22 = 0LL;
              v23 = *(_QWORD *)(v17 + 120);
              v32 = v17 + 120;
              if ( v23 != v17 + 120 )
              {
                v22 = (_QWORD *)(v23 - 8);
              }
              if ( !v22 )
              {
                goto LABEL_29;
              }
              do
              {
                v24 = v22[12];
                LODWORD(v33) = *(_DWORD *)(v22[11] + 24LL);
                v25 = *(_DWORD *)(v24 + 24);
                a6 = v25;
                if ( (_DWORD)v33 == -1 )
                {
                  WdLogSingleEntry0(1LL);
                  v25 = a6;
                  WdLogGlobalForLineNumber = 10631;
                }
                if ( v25 == -1 )
                {
                  WdLogSingleEntry0(1LL);
                  v25 = a6;
                  WdLogGlobalForLineNumber = 10632;
                }
                if ( !DMMVIDPNTOPOLOGY::FindPath(v21, (int)v33, v25) )
                {
                  break;
                }
                v26 = v22[1];
                v22 = (_QWORD *)(v26 - 8);
                if ( v26 == v32 )
                {
                  v22 = 0LL;
                }
              }
              while ( v22 );
              if ( !v22 )
              {
LABEL_29:
                v19 = 0;
              }
            }
          }
          auto_rc<DMMVIDPN const>::reset(&v30, 0LL);
          if ( v19 )
          {
            WdLogSingleEntry1(7LL, v17);
            WdLogGlobalForLineNumber = 10661;
          }
        }
        v27 = VIDPN_MGR::CommitVidPnViaSDC(v11, (struct DMMVIDPN *)v17, v19, a5);
        v28 = v27;
        if ( v27 >= 0 )
        {
          auto_rc<DMMVIDPN>::reset((__int64 *)&v29, 0LL);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
          return 0LL;
        }
        WdLogSingleEntry2(2LL, v17, v27);
        WdLogGlobalForLineNumber = 10675;
        LODWORD(v17) = v28;
      }
      else
      {
        v18 = WdLogNewEntry5_WdTrace(v15, v14, v16);
        *(_QWORD *)(v18 + 24) = 0LL;
        *(_QWORD *)(v18 + 32) = v17;
        WdLogGlobalForLineNumber = 10576;
      }
      auto_rc<DMMVIDPN>::reset((__int64 *)&v29, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
      return (unsigned int)v17;
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 10535;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10513;
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 10524;
  }
  return 3223191554LL;
}
