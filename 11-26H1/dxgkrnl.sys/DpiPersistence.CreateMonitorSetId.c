/*
 * XREFs of ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 * Callers:
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AppendMonitorId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG2@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDriverIgnoreCCDDatabase@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::CreateMonitorSetId(
        struct _LUID *this,
        const struct _LUID *a2,
        __int64 a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v5; // r15
  __int64 v6; // r14
  DXGGLOBAL *Global; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  DXGSESSIONDATA *SessionData; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  DXGPROCESS *Current; // rax
  __int64 v15; // rbx
  DXGSESSIONDATA **SessionViewFromSource; // rsi
  __int64 v17; // rbx
  unsigned __int16 v18; // di
  unsigned __int16 v19; // r12
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v21; // rsi
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // r15
  __int64 v25; // rax
  VIDPN_MGR *v26; // r13
  __int64 v27; // rdx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v29; // rsi
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int16 v34; // di
  __int64 v36; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  unsigned __int16 *v38; // rbx
  _QWORD *v39; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // eax
  __int64 v46; // rdi
  int v47; // eax
  __int64 psz; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v51[3]; // [rsp+54h] [rbp-ACh] BYREF
  struct DISPLAY_SOURCE *v52; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-98h]
  unsigned int v54[2]; // [rsp+70h] [rbp-90h] BYREF
  STRSAFE_PCNZWCH v55; // [rsp+78h] [rbp-88h]
  __int64 v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+88h] [rbp-78h]
  _BYTE v58[144]; // [rsp+90h] [rbp-70h] BYREF

  v57 = a3;
  v5 = a3;
  v6 = (unsigned int)a2;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10, v9, v12, v13);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 213;
    v45 = PsGetCurrentProcessSessionId(v42, v41, v43, v44);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v45,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent(v10, v9);
  v15 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 224;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get current DXGPROCESS",
      224LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    WdLogSingleEntry1(2LL, v15);
    WdLogGlobalForLineNumber = 234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkDisplayOnOff is not called from console session (Current DXGPROCESS 0x%I64x).",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225506LL;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, this, v6);
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry3(2LL, v6, this->HighPart, this->LowPart);
    LowPart = this->LowPart;
    psz = this->HighPart;
    WdLogGlobalForLineNumber = 250;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.",
      v6,
      psz,
      LowPart,
      0LL,
      0LL);
    return 3221225485LL;
  }
  LODWORD(v17) = 0;
  if ( a4 )
  {
    LOBYTE(a4->Length) = 0;
  }
  if ( (*(_BYTE *)(v5 + 2) & 1) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 261;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"io_MonitorId->MaximumLength % sizeof(WCHAR) == 0",
      261LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = *(_WORD *)(v5 + 2) >> 1;
  v19 = v18;
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  v52 = PrimaryDisplaySource;
  if ( !PrimaryDisplaySource )
  {
LABEL_23:
    v34 = v18 - v19;
    *(_WORD *)v5 = 2 * v34;
    if ( !(2 * v34) )
    {
      LODWORD(v17) = -1073741637;
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 415;
    }
    return (unsigned int)v17;
  }
  v55 = *(STRSAFE_PCNZWCH *)(v5 + 8);
  v21 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
  if ( !v21 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 276;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 276LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v21 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 277;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      277LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v22 = *(_QWORD *)(v21 + 412);
  *(_QWORD *)v54 = v22;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v58, (struct DXGADAPTER *const)v21, 0LL);
  v23 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v58, 0LL);
  v24 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry3(2LL, v23, (int)v54[1], (unsigned int)v22);
    WdLogGlobalForLineNumber = 288;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed (0x%I64x) to acquire shared access for adapter LUID: 0x%I64x%08I64x",
      v24,
      (int)v54[1],
      (unsigned int)v22,
      0LL,
      0LL);
    goto LABEL_37;
  }
  if ( a4 )
  {
    LOBYTE(a4->Length) = (unsigned int)ADAPTER_DISPLAY::GetDriverIgnoreCCDDatabase(*(ADAPTER_DISPLAY **)(v21 + 3232)) != 0;
  }
  v25 = *(_QWORD *)(v21 + 3232);
  v26 = *(VIDPN_MGR **)(v25 + 104);
  if ( !v26 )
  {
    WdLogSingleEntry2(2LL, (int)v54[1], (unsigned int)v22);
    WdLogGlobalForLineNumber = 308;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Specified display adapter 0x%I64x%08I64x does not have a valid VidPN manager associated with it",
      (int)v54[1],
      (unsigned int)v22,
      0LL,
      0LL,
      0LL);
    LODWORD(v24) = -1071774923;
    goto LABEL_37;
  }
  v27 = *(_QWORD *)(v25 + 104);
  v53 = *((_DWORD *)v52 + 4);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&v52, v27);
  *(_QWORD *)&v51[1] = 0LL;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v26);
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v51[1], (__int64)ClientCommittedVidPnRef);
  if ( !*(_QWORD *)&v51[1] )
  {
    v46 = (int)v54[1];
    WdLogSingleEntry2(2LL, (int)v54[1], (unsigned int)v22);
    WdLogGlobalForLineNumber = 325;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Client VidPN is not set on adapter 0x%I64x%08I64x (i.e. no user initiated mode changes took place yet)",
      v46,
      (unsigned int)v22,
      0LL,
      0LL,
      0LL);
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v51[1], 0LL);
    DXGFASTMUTEX::Release((struct DISPLAY_SOURCE *)((char *)v52 + 40));
    LODWORD(v24) = -1071774884;
    goto LABEL_37;
  }
  v24 = *(_QWORD *)&v51[1] + 96LL;
  v29 = 0LL;
  v56 = *(_QWORD *)&v51[1] + 96LL;
  while ( 1 )
  {
    v51[0] = -1;
    v30 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPNTOPOLOGY *)v24, v53, v29, v51);
    v17 = v30;
    if ( v30 < 0 )
    {
      v39 = (_QWORD *)WdLogNewEntry5_WdTrace(v32, v31, v33);
      v39[4] = v53;
      v39[3] = v29;
      v39[5] = v24;
      v39[6] = v17;
      WdLogGlobalForLineNumber = 349;
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v51[1], 0LL);
      DXGFASTMUTEX::Release((struct DISPLAY_SOURCE *)((char *)v52 + 40));
      LODWORD(v24) = v17;
      goto LABEL_37;
    }
    if ( v51[0] == -1 )
    {
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v51[1], 0LL);
      DXGFASTMUTEX::Release((struct DISPLAY_SOURCE *)((char *)v52 + 40));
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v58);
      v5 = v57;
      goto LABEL_23;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v26 + 15) + 72LL));
    v36 = *((_QWORD *)v26 + 15);
    TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v36, v51[0]);
    if ( TargetById && *((_DWORD *)TargetById + 23) )
    {
      if ( v36 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v36 + 64));
      }
      goto LABEL_32;
    }
    if ( v36 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v36 + 64));
    }
    v38 = (unsigned __int16 *)v55;
    v50[0] = 0;
    if ( v19 )
    {
      if ( v19 != v18 )
      {
        break;
      }
    }
LABEL_30:
    LODWORD(v24) = DpiPersistence::AppendMonitorId(
                     (DpiPersistence *)v51[0],
                     v54,
                     (struct _LUID *)v26,
                     (struct VIDPN_MGR *)v19,
                     v50,
                     v38);
    if ( (int)v24 < 0 )
    {
      goto LABEL_51;
    }
    v19 -= v50[0];
    v24 = v56;
    v55 = &v38[v50[0]];
LABEL_32:
    ++v29;
  }
  v47 = RtlStringCchCopyW((unsigned __int16 *)v55, v19, L"^");
  LODWORD(v24) = v47;
  if ( v47 != -2147483643 )
  {
    if ( v47 < 0 )
    {
      goto LABEL_51;
    }
    --v19;
    ++v38;
    goto LABEL_30;
  }
  LODWORD(v24) = -1073741789;
LABEL_51:
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v51[1], 0LL);
  DXGFASTMUTEX::Release((struct DISPLAY_SOURCE *)((char *)v52 + 40));
LABEL_37:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v58);
  return (unsigned int)v24;
}
