/*
 * XREFs of ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkGetPathsModality
 * Callees:
 *     ??0CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAA@PEAVCCD_TOPOLOGY@@@Z
 *     ??1CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CheckResolvedTopologyForVirtualModeConsistency@CCD_TOPOLOGY@@AEAAJXZ
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 *     ?CommitTo@CDS_JOURNAL@@QEBAJPEAVCCD_TOPOLOGY@@_NPEAG@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?GetTopologyForClass@CCD_BTL_FULL@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?QueryConnectedSetHash@CCD_SET_STRING_ID@@QEBAJPEAUD3DKMT_HASH@@@Z
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 *     _CCD_TOPOLOGY::RetrievePersisted_::_2_::RecordRetrievalFlags::_RecordRetrievalFlags
 *     _guard_dispatch_icall
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkWriteDiagEntry
 *     memmove
 */

__int64 __fastcall CCD_TOPOLOGY::RetrievePersisted(CCD_TOPOLOGY *this, unsigned int a2, unsigned __int16 *a3)
{
  __int64 v4; // r14
  int v5; // ebx
  int v7; // eax
  __int64 v8; // r13
  bool v9; // si
  struct CCD_BTL *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // esi
  void **ModalitySetId; // rax
  int v18; // r12d
  __int64 *v19; // rbx
  const struct _STRING *v20; // rax
  unsigned int Length; // r13d
  char *v22; // rax
  struct _DXGK_DIAG_HEADER *v23; // rbx
  const void *v24; // rdx
  const struct _STRING *ConnectedSetStr; // rax
  struct D3DKMT_GETPATHSMODALITY *v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rcx
  int TopologyForClass; // eax
  bool GlobalRawmodeFlag; // al
  __int64 v31; // r8
  int v32; // eax
  _QWORD *v33; // rax
  struct CCD_BTL *v34; // rax
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rdx
  int TopologyClass; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // ecx
  int active; // eax
  int ConnectedSetHash; // eax
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  __int16 v49; // [rsp+88h] [rbp-78h]
  __int128 v50; // [rsp+90h] [rbp-70h]
  int v51; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v52; // [rsp+A8h] [rbp-58h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int16 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+C8h] [rbp-38h]
  struct CCD_TOPOLOGY *v56[26]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v57[12]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v58; // [rsp+1BCh] [rbp+BCh]
  bool v59; // [rsp+2E8h] [rbp+1E8h] BYREF

  v4 = a2;
  v5 = 0;
  v44 = 0;
  v7 = DxgkAcquireSessionModeChangeLock(0);
  v8 = v7;
  v9 = v7 >= 0;
  v59 = v7 >= 0;
  if ( v7 >= 0 )
  {
    v46 = 0;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0;
    v50 = 0LL;
    v11 = CCD_BTL::Global();
    v12 = (**(__int64 (__fastcall ***)(struct CCD_BTL *, int *))v11)(v11, &v46);
    v16 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry4(2LL, v12, (__int64)this, *((_QWORD *)this + 8), v4);
      WdLogGlobalForLineNumber = 2531;
LABEL_67:
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v46);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v59);
      CCD_TOPOLOGY::RetrievePersisted_::_2_::RecordRetrievalFlags::_RecordRetrievalFlags(&v44);
      return (unsigned int)v16;
    }
    if ( (v4 & 0x20) != 0 )
    {
      if ( !*((_WORD *)CCD_TOPOLOGY::GetModalitySetId((void **)this) + 4) )
      {
        WdLogSingleEntry3(2LL, (__int64)this, *((_QWORD *)this + 8), *(int *)this);
        WdLogGlobalForLineNumber = 2546;
        v16 = -1073741823;
        goto LABEL_67;
      }
      CCD_RECENT_TOPOLOGY_RETRIEVER::CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v56, this);
      if ( (v4 & 0x2000) != 0 )
      {
        ModalitySetId = CCD_TOPOLOGY::GetModalitySetId((void **)this);
        v51 = 0;
        v53 = 0LL;
        v54 = 0;
        v52 = 0LL;
        v55 = 0LL;
        CCD_SET_STRING_ID::operator=((CCD_SET_STRING_ID *)&v51, (__int64)ModalitySetId);
        v18 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByConnectedSetId(
                (CCD_RECENT_TOPOLOGY_RETRIEVER *)v56,
                (const struct CCD_SET_STRING_ID *)&v46,
                (const struct CCD_SET_STRING_ID *)&v51,
                v4 & 0xF,
                (v4 & 0x1000) != 0);
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v51);
      }
      else
      {
        v18 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByTopologySetId(v56, this, v4 & 0xF, (v4 & 0x1000) != 0);
      }
      v16 = -1073741275;
      v19 = (__int64 *)((char *)this + 64);
      if ( v18 == -1073741275 )
      {
        v44 = 2;
        WdLogSingleEntry3(3LL, (__int64)this, *v19, v4);
        WdLogGlobalForLineNumber = 2574;
        CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v56);
        goto LABEL_67;
      }
      if ( v18 < 0 )
      {
        WdLogSingleEntry4(2LL, v18, (__int64)this, *v19, v4);
        WdLogGlobalForLineNumber = 2587;
        CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v56);
        v16 = v18;
        goto LABEL_67;
      }
      v44 = 1;
      CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v56);
LABEL_58:
      LODWORD(Src[0]) = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(this, (enum CCD_TOPOLOGY_CLASS *)Src);
      if ( TopologyClass >= 0 )
      {
        v41 = (int)Src[0];
      }
      else
      {
        WdLogSingleEntry3(2LL, TopologyClass, (__int64)this, *v19);
        v41 = 0;
        WdLogGlobalForLineNumber = 2808;
      }
      *(_DWORD *)(*v19 + 32) = v41;
      active = CCD_TOPOLOGY::_FillPathsActiveFlags(this, v39, v40);
      if ( active < 0
        || (active = CCD_TOPOLOGY::FillPathsTargetFlags(this), active < 0)
        || (active = CCD_TOPOLOGY::_CheckResolvedTopologyForVirtualModeConsistency(this), active < 0) )
      {
        v16 = active;
      }
      else
      {
        ConnectedSetHash = CCD_SET_STRING_ID::QueryConnectedSetHash(
                             (CCD_SET_STRING_ID *)&v46,
                             (struct D3DKMT_HASH *)*v19);
        v16 = ConnectedSetHash;
        if ( ConnectedSetHash < 0 )
        {
          WdLogSingleEntry4(2LL, ConnectedSetHash, (__int64)this, *v19, (unsigned int)v4);
          WdLogGlobalForLineNumber = 2846;
        }
      }
      goto LABEL_67;
    }
    if ( (v4 & 0x10000000) != 0 )
    {
      LODWORD(v4) = v4 | 1;
      v16 = -1073741275;
    }
    else
    {
      CCD_RECENT_TOPOLOGY_RETRIEVER::CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v57, this);
      v16 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByConnectedSetId(
              (CCD_RECENT_TOPOLOGY_RETRIEVER *)v57,
              (const struct CCD_SET_STRING_ID *)&v46,
              0LL,
              v4 & 0xF,
              (v4 & 0x1000) != 0);
      if ( v16 == -1073741789 )
      {
        if ( a3 )
        {
          *a3 = v58;
        }
        CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v57);
        goto LABEL_24;
      }
      if ( v16 >= 0 )
      {
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1360) )
        {
          ConnectedSetStr = CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v46);
          v26 = (struct D3DKMT_GETPATHSMODALITY *)*((_QWORD *)this + 8);
          *(struct _STRING *)Src = *ConnectedSetStr;
          LogCddDatabaseAccessPacket(1, v16, v26, (struct _STRING *)Src, v4);
        }
        else
        {
          Src[0] = 0LL;
          DxgkLogCodePointPacket(9u, v4, v16, 0, 0LL);
        }
        v5 = 1;
      }
      else
      {
        v20 = CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v46);
        Length = v20->Length;
        Src[0] = v20->Buffer;
        v22 = (char *)operator new[](Length + 57, 0x63644356u, POOL_FLAG_PAGED);
        v23 = (struct _DXGK_DIAG_HEADER *)v22;
        if ( v22 )
        {
          v24 = Src[0];
          *(_DWORD *)v22 = 9;
          *((_DWORD *)v22 + 10) = 0;
          *((_DWORD *)v22 + 1) = Length + 57;
          *((_QWORD *)v22 + 4) = 0LL;
          *((_QWORD *)v22 + 1) = 0LL;
          *((_OWORD *)v22 + 1) = 0LL;
          *((_DWORD *)v22 + 12) = v16;
          *((_DWORD *)v22 + 13) = v4;
          memmove(v22 + 56, v24, Length);
          DxgkWriteDiagEntry(v23);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
        }
        else
        {
          Src[0] = 0LL;
          DxgkLogCodePointPacket(0x1Bu, v4, v16, 0, 0LL);
        }
        v5 = 2;
      }
      v44 = v5;
      CCD_RECENT_TOPOLOGY_RETRIEVER::~CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)v57);
      if ( v16 >= 0 )
      {
LABEL_46:
        v19 = (__int64 *)((char *)this + 64);
        if ( v16 < 0 )
        {
          WdLogSingleEntry4(2LL, v16, (__int64)this, *v19, (unsigned int)v4);
          WdLogGlobalForLineNumber = 2751;
          goto LABEL_67;
        }
        v33 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
        v33[3] = this;
        v33[4] = *v19;
        v33[5] = (unsigned int)v4;
        WdLogGlobalForLineNumber = 2759;
        if ( (v4 & 0xF) == 0xF )
        {
          v34 = CCD_BTL::Global();
          v36 = CDS_JOURNAL::CommitTo((struct CCD_BTL *)((char *)v34 + 112), this, v35, a3);
          v16 = -1073741789;
          if ( v36 == -1073741789 )
          {
            if ( a3 )
            {
              v37 = *a3;
            }
            else
            {
              v37 = 0LL;
            }
            WdLogSingleEntry5(3LL, v37, -1073741789LL, (__int64)this, *v19, (unsigned int)v4);
            WdLogGlobalForLineNumber = 2774;
            goto LABEL_67;
          }
          if ( v36 == -1073741266 )
          {
            WdLogSingleEntry4(3LL, -1073741266LL, (__int64)this, *v19, (unsigned int)v4);
            WdLogGlobalForLineNumber = 2784;
          }
          else if ( v36 < 0 )
          {
            WdLogSingleEntry4(2LL, v36, (__int64)this, *v19, (unsigned int)v4);
            WdLogGlobalForLineNumber = 2794;
          }
        }
        goto LABEL_58;
      }
    }
    if ( (v4 & 0x80u) == 0LL )
    {
      v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
      v27[3] = v16;
      v27[4] = this;
      v27[5] = *((_QWORD *)this + 8);
      v27[6] = (unsigned int)v4;
      LOWORD(v44) = 0;
      WdLogGlobalForLineNumber = 2677;
      CCD_BTL::Global();
      TopologyForClass = CCD_BTL_FULL::GetTopologyForClass(v28, v4 & 0xF, (void **)this, (unsigned __int16 *)&v44);
      v16 = TopologyForClass;
      if ( TopologyForClass == -1073741789 )
      {
        if ( a3 )
        {
          *a3 = v44;
        }
        CCD_TOPOLOGY::_FillPathsActiveFlags(this, v13, v15);
        CCD_TOPOLOGY::FillPathsTargetFlags(this);
        v44 = 0;
LABEL_24:
        v16 = -1073741789;
        goto LABEL_67;
      }
      if ( TopologyForClass < 0 )
      {
        v44 = v5 | 8;
        WdLogSingleEntry4(2LL, TopologyForClass, (__int64)this, *((_QWORD *)this + 8), (unsigned int)v4);
        WdLogGlobalForLineNumber = 2712;
        goto LABEL_67;
      }
      if ( (v4 & 0x4000000) != 0 )
      {
        GlobalRawmodeFlag = DxgkGetGlobalRawmodeFlag();
        LOBYTE(v31) = 1;
        v32 = CCD_TOPOLOGY::Functionalize(this, GlobalRawmodeFlag ? 0x20000 : 0, v31);
        v16 = v32;
        if ( v32 < 0 )
        {
          v44 = v5 | 8;
          WdLogSingleEntry4(2LL, v32, (__int64)this, *((_QWORD *)this + 8), (unsigned int)v4);
          WdLogGlobalForLineNumber = 2737;
          goto LABEL_67;
        }
      }
      v44 = v5 | 4;
    }
    goto LABEL_46;
  }
  WdLogSingleEntry1(2LL, v7);
  WdLogGlobalForLineNumber = 2519;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
    v8,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v9 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return (unsigned int)v8;
}
