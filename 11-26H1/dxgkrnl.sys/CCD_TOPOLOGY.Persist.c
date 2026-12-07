/*
 * XREFs of ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkPersistPathsModality
 * Callees:
 *     ??$_ForSetSubkey@VCONNECTED_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsSubsetOf@CCD_SET_STRING_ID@@QEBA_NAEBV1@@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 *     _guard_dispatch_icall
 *     DxgkInvalidateQdcCacheOnlyDatabase
 */

__int64 __fastcall CCD_TOPOLOGY::Persist(CCD_TOPOLOGY *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  struct CCD_BTL *v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  int v10; // eax
  unsigned int v11; // edx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  unsigned int v14; // edx
  struct CCD_BTL *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rax
  struct CCD_BTL *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdi
  _QWORD *v26; // rax
  int v27; // eax
  struct _STRING *v28; // rax
  struct D3DKMT_GETPATHSMODALITY *v29; // r8
  STRING *ConnectedSetStr; // rax
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // edi
  struct CCD_BTL *v34; // rax
  int v35; // eax
  struct _STRING v36; // [rsp+30h] [rbp-50h] BYREF
  int v37; // [rsp+40h] [rbp-40h] BYREF
  __int128 v38; // [rsp+48h] [rbp-38h] BYREF
  __int64 v39; // [rsp+58h] [rbp-28h]
  __int16 v40; // [rsp+60h] [rbp-20h]
  __int128 v41; // [rsp+68h] [rbp-18h]

  v4 = (unsigned int)a2;
  if ( g_bDMgrIsSetupRunning == 1 )
  {
    WdLogNewEntry5_WdTrace(this, a2, a3);
    result = 0LL;
    WdLogGlobalForLineNumber = 3152;
    return result;
  }
  if ( !*((_WORD *)CCD_TOPOLOGY::GetModalitySetId((void **)this) + 4) )
  {
    WdLogSingleEntry3(2LL, (__int64)this, *((_QWORD *)this + 8), *(int *)this);
    WdLogGlobalForLineNumber = 3165;
    DxgkLogCodePointPacket(0x3Fu, 0, v4, 0xC0000001, 0LL);
    return 3221225473LL;
  }
  v37 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v40 = 0;
  v6 = CCD_BTL::Global();
  v7 = (**(__int64 (__fastcall ***)(struct CCD_BTL *, int *))v6)(v6, &v37);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !CCD_SET_STRING_ID::IsSubsetOf(this, (const struct CCD_SET_STRING_ID *)&v37) )
    {
      WdLogSingleEntry3(3LL, -1073741266LL, *((_QWORD *)this + 8), v4);
      v9 = 2;
      WdLogGlobalForLineNumber = 3191;
LABEL_9:
      DxgkLogCodePointPacket(0x3Fu, v9, v4, 0xC000022E, 0LL);
      v8 = -1073741266;
      goto LABEL_38;
    }
    if ( (v4 & 0x40000000) == 0 )
    {
      v10 = CCD_TOPOLOGY::VerifyConnectivityHash(this, (const struct CCD_SET_STRING_ID *)&v37);
      v8 = v10;
      if ( v10 == -1073741266 )
      {
        WdLogSingleEntry3(3LL, -1073741266LL, *((_QWORD *)this + 8), v4);
        v9 = 3;
        WdLogGlobalForLineNumber = 3205;
        goto LABEL_9;
      }
      if ( v10 < 0 )
      {
        WdLogSingleEntry3(2LL, v10, *((_QWORD *)this + 8), v4);
        v11 = 3;
        WdLogGlobalForLineNumber = 3215;
LABEL_15:
        DxgkLogCodePointPacket(0x3Fu, v11, v4, v8, 0LL);
        goto LABEL_38;
      }
    }
    if ( (int)v4 < 0 )
    {
      v11 = 4;
      goto LABEL_15;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData && *((_BYTE *)SessionData + 18498) )
    {
      v14 = 9;
LABEL_37:
      DxgkLogCodePointPacket(0x3Fu, v14, v4, v8, 0LL);
      DxgkInvalidateQdcCacheOnlyDatabase();
      goto LABEL_38;
    }
    v15 = CCD_BTL::Global();
    if ( *((struct CCD_BTL **)v15 + 17) != (struct CCD_BTL *)((char *)v15 + 136) )
    {
      v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v17, v16, v18);
      v19[3] = v4;
      LODWORD(v4) = v4 | 1;
      v19[4] = this;
      v19[5] = *((_QWORD *)this + 8);
      WdLogGlobalForLineNumber = 3245;
      v20 = CCD_BTL::Global();
      CDS_JOURNAL::Purge((struct CCD_BTL *)((char *)v20 + 112));
    }
    if ( (v4 & 1) == 0 )
    {
      v21 = CCD_STORE::ForTopology(this, anonymous_namespace_::_UpdateTimestampTopologySetCallback, (__int64)this, 0);
      v25 = v21;
      if ( v21 >= 0 )
      {
LABEL_31:
        if ( CCD_SET_STRING_ID::IsSubsetOf(this, (const struct CCD_SET_STRING_ID *)&v37) )
        {
          ConnectedSetStr = (STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v37);
          v32 = CCD_STORE::_ForSetSubkey<CCD_STORE::CONNECTED_SET_DESCRIPTOR>(
                  v31,
                  ConnectedSetStr,
                  (int (__fastcall *)(_BYTE *, __int64))&anonymous_namespace_::_UpdateConnectedSetCallback,
                  (__int64)this);
          v33 = v32;
          if ( v32 < 0 )
          {
            WdLogSingleEntry4(2LL, v32, (__int64)&v38, (__int64)this, *((_QWORD *)this + 8));
            WdLogGlobalForLineNumber = 3311;
            DxgkLogCodePointPacket(0x3Fu, 6u, v4, v33, 0LL);
          }
        }
        v34 = CCD_BTL::Global();
        v35 = CCD_TOPOLOGY::CopyInheritScope((void **)v34 + 1, this);
        v8 = v35;
        if ( v35 < 0 )
        {
          WdLogSingleEntry3(2LL, v35, (__int64)this, *((_QWORD *)this + 8));
          WdLogGlobalForLineNumber = 3327;
          DxgkLogCodePointPacket(0x3Fu, 7u, v4, v8, 0LL);
          v8 = 0;
        }
        v14 = 8;
        goto LABEL_37;
      }
      v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v23, v22, v24);
      v26[3] = v25;
      v26[4] = this;
      v26[5] = *((_QWORD *)this + 8);
      WdLogGlobalForLineNumber = 3267;
    }
    v27 = CCD_STORE::ForTopology(this, anonymous_namespace_::_SaveTopologySetCallback, (__int64)this, 1);
    v8 = v27;
    if ( v27 < 0 )
    {
      WdLogSingleEntry3(2LL, v27, (__int64)this, *((_QWORD *)this + 8));
      WdLogGlobalForLineNumber = 3279;
      DxgkLogCodePointPacket(0x3Fu, 5u, v4, v8, 0LL);
      goto LABEL_38;
    }
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1360) )
    {
      v28 = (struct _STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v37);
      v29 = (struct D3DKMT_GETPATHSMODALITY *)*((_QWORD *)this + 8);
      v36 = *v28;
      LogCddDatabaseAccessPacket(0, v8, v29, &v36, 0);
    }
    goto LABEL_31;
  }
  WdLogSingleEntry3(2LL, v7, (__int64)this, *((_QWORD *)this + 8));
  WdLogGlobalForLineNumber = 3178;
  DxgkLogCodePointPacket(0x3Fu, 1u, v4, v8, 0LL);
LABEL_38:
  CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v37);
  return v8;
}
