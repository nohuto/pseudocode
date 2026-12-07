/*
 * XREFs of ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?MonitorGetAdvancedColorMetadataOverride@@YAJPEAUHDXGMONITOR__@@PEAU_D3DDDI_HDR_METADATA_HDR10@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _DXGKCALLONEXIT__lambda_21eb3c429198df5c8698fb68fbe0024f____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()
 *     DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall AllocateAndPopulateHDRMetadataFromDisplay(
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        unsigned __int8 **a2,
        enum _D3DDDI_HDR_METADATA_TYPE *a3,
        unsigned int *a4)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  int v7; // r15d
  struct DXGPROCESS *v8; // rdi
  struct DXGPROCESS *v9; // rbx
  DXGPUSHLOCK *v10; // rdi
  D3DKMT_HANDLE v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 VidPnSourceId; // rcx
  __int64 v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r13
  __int64 v35; // rsi
  struct HDXGMONITOR__ *v36; // r14
  __int64 i; // rcx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // ebx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  struct HDXGMONITOR__ *v46; // rbx
  _ERESOURCE *v47; // rcx
  char v48; // bl
  __int64 v49; // rdx
  __int64 v50; // r8
  int v52; // ebx
  __int64 v53; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _D3DDDI_HDR_METADATA_HDR10 *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  unsigned __int8 *v60; // rbx
  __int64 v61; // rcx
  int AdvancedColorMetadataOverride; // esi
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rax
  __int128 v70; // [rsp+58h] [rbp-69h] BYREF
  char *v71; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v72[2]; // [rsp+70h] [rbp-51h] BYREF
  struct HDXGMONITOR__ *v73; // [rsp+80h] [rbp-41h] BYREF
  __int64 v74; // [rsp+88h] [rbp-39h] BYREF
  __int64 v75; // [rsp+90h] [rbp-31h] BYREF
  char v76; // [rsp+98h] [rbp-29h]
  _BYTE v77[8]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 *v78[2]; // [rsp+A8h] [rbp-19h] BYREF
  char v79; // [rsp+B8h] [rbp-9h]
  _QWORD v80[2]; // [rsp+C0h] [rbp-1h] BYREF
  char v81; // [rsp+D0h] [rbp+Fh]
  unsigned __int64 retaddr; // [rsp+120h] [rbp+5Fh]
  struct _D3DDDI_HDR_METADATA_HDR10 *v83; // [rsp+128h] [rbp+67h] BYREF
  unsigned __int8 **v84; // [rsp+130h] [rbp+6Fh]
  enum _D3DDDI_HDR_METADATA_TYPE *v85; // [rsp+138h] [rbp+77h]
  unsigned int *v86; // [rsp+140h] [rbp+7Fh]

  v86 = a4;
  v85 = a3;
  v84 = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
  {
    return -1073741811LL;
  }
  v74 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = 2;
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v9 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v9 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v9 = v8;
LABEL_8:
  v10 = (struct DXGPROCESS *)((char *)v9 + 248);
  v11 = *a1->pContextList;
  if ( v9 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v9 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10, 0) )
  {
    DXGPUSHLOCK::LogEvent(v10, v12, v13);
    ExAcquirePushLockSharedEx((PULONG_PTR)v10, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v9 + 66);
  v14 = (v11 >> 6) & 0xFFFFFF;
  if ( v14 < *((_DWORD *)v9 + 74) )
  {
    v15 = *((_QWORD *)v9 + 35);
    v16 = *(_DWORD *)(v15 + 16LL * v14 + 8);
    if ( v11 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 )
    {
      v17 = v16 & 0x1F;
      if ( v17 )
      {
        if ( v17 == 7 )
        {
          v18 = *(_QWORD *)(v15 + 16LL * v14);
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v18 = 0LL;
LABEL_19:
  v75 = v18;
  v76 = 0;
  if ( v18 )
  {
    _m_prefetchw((const void *)(v18 + 32));
    v19 = *(_QWORD *)(v18 + 32);
    while ( v19 )
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 32), v19 + 1, v19);
      if ( v20 == v19 )
      {
        goto LABEL_25;
      }
    }
    v18 = 0LL;
    v75 = 0LL;
  }
LABEL_25:
  v74 = v18;
  _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v74 )
  {
    goto LABEL_59;
  }
  v21 = *(_QWORD *)(v74 + 16);
  if ( !v21 )
  {
    goto LABEL_59;
  }
  v22 = *(_QWORD *)(v21 + 1896);
  if ( !v22 )
  {
    goto LABEL_59;
  }
  v23 = *(_QWORD *)(v22 + 3232);
  VidPnSourceId = a1->VidPnSourceId;
  if ( *(_DWORD *)(v23 + 96) <= (unsigned int)VidPnSourceId
    || !*(_BYTE *)(4024 * VidPnSourceId + *(_QWORD *)(v23 + 128) + 760) )
  {
    goto LABEL_59;
  }
  v25 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL);
  v80[1] = v25;
  _InterlockedIncrement64((volatile signed __int64 *)(v25 + 24));
  v80[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v25 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v25 + 152));
  v73 = 0LL;
  v81 = 1;
  v26 = *(_QWORD *)(*(_QWORD *)(v74 + 16) + 1896LL);
  v27 = 4024LL * a1->VidPnSourceId;
  v28 = *(_QWORD *)(v26 + 3232);
  v29 = *(unsigned int *)(*(_QWORD *)(v28 + 128) + v27 + 1072);
  v31 = WdLogNewEntry5_WdTrace(v27, v28, v30);
  v34 = (unsigned int)v29;
  *(_QWORD *)(v31 + 24) = v29;
  *(_QWORD *)(v31 + 32) = v26;
  WdLogGlobalForLineNumber = 2472;
  if ( !v26 || (_DWORD)v29 == -1 )
  {
    goto LABEL_71;
  }
  v73 = 0LL;
  if ( !*(_QWORD *)(v26 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2493;
  }
  v35 = *(_QWORD *)(*(_QWORD *)(v26 + 3232) + 112LL);
  if ( !v35 )
  {
    WdLogSingleEntry1(2LL, v26);
    WdLogGlobalForLineNumber = 2503;
LABEL_71:
    v52 = -1073741811;
    goto LABEL_65;
  }
  *((_QWORD *)&v70 + 1) = 0LL;
  *(_QWORD *)&v70 = AllocateAndPopulateHDRMetadataFromDisplay;
  v36 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v70);
  v71 = (char *)retaddr;
  v72[0] = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v71);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v77, v35);
  for ( i = *(_QWORD *)(v35 + 40); ; i = *(_QWORD *)(v38 + 152) )
  {
    if ( i == v35 + 40 )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = i - 152;
      if ( !i )
      {
        v38 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v71);
    v72[0] = v38;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v71);
    if ( !v38 )
    {
      break;
    }
    if ( *(_DWORD *)(v38 + 180) == (_DWORD)v34 )
    {
      if ( *(_DWORD *)(v38 + 280) != 1 )
      {
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v71);
        v38 = *(_QWORD *)(v38 + 296);
        v71 = (char *)retaddr;
        v72[0] = v38;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v71);
      }
      if ( v38 )
      {
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v70);
        *((_QWORD *)&v70 + 1) = v38;
        v36 = (struct HDXGMONITOR__ *)v38;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v70);
        v42 = 0;
        goto LABEL_45;
      }
      break;
    }
  }
  v43 = WdLogNewEntry5_WdTrace(v40, v39, v41);
  v42 = -1073741275;
  *(_QWORD *)(v43 + 24) = v34;
  *(_QWORD *)(v43 + 32) = v35;
  WdLogGlobalForLineNumber = 3140;
LABEL_45:
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v77);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v71);
  if ( v42 == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v34, v35);
    WdLogGlobalForLineNumber = 2518;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v70);
    v52 = -1073741275;
LABEL_65:
    v53 = PsGetCurrentProcess(v33, v32);
    WdLogSingleEntry2(3LL, v52, v53);
    WdLogGlobalForLineNumber = 2401;
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v25 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v25);
LABEL_66:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v75);
    return (unsigned int)v52;
  }
  if ( !v36 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2530;
  }
  *((_QWORD *)&v70 + 1) = 0LL;
  if ( !v36 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 733;
  }
  v73 = v36;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v70);
  *(_QWORD *)&v70 = &v74;
  *((_QWORD *)&v70 + 1) = &v73;
  DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79_((__int64)v78, &v70);
  v46 = v73;
  if ( !v73 )
  {
    v66 = PsGetCurrentProcess(v45, v44);
    v52 = -1073741811;
    WdLogSingleEntry2(3LL, -1073741811LL, v66);
    WdLogGlobalForLineNumber = 2423;
    if ( v79 )
    {
      lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(v78, v67, v68);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    goto LABEL_66;
  }
  v70 = retaddr;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v70);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v70);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v70);
  *((_QWORD *)&v70 + 1) = v46;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v70);
  v71 = (char *)v46;
  MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)((char *)v46 + 40));
  v72[0] = retaddr;
  do
  {
    v72[1] = v46;
    --v7;
  }
  while ( v7 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v72);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v70);
  v47 = (_ERESOURCE *)((char *)v46 + 40);
  v48 = *(_BYTE *)(*((_QWORD *)v46 + 28) + 528LL);
  MonitorLockableComponentBase<26>::_ReleaseLock(v47);
  v71 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v72);
  if ( v71 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v71 + 40));
  }
  if ( !v48 )
  {
    goto LABEL_56;
  }
  v57 = (struct _D3DDDI_HDR_METADATA_HDR10 *)operator new[](0x1CuLL, 0x4B677844u, POOL_FLAG_PAGED);
  v83 = v57;
  v60 = (unsigned __int8 *)v57;
  if ( v57 )
  {
    AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(v73, v57);
    if ( AdvancedColorMetadataOverride >= 0 )
    {
      *v85 = D3DDDI_HDR_METADATA_TYPE_HDR10;
      *v86 = 28;
      *v84 = v60;
LABEL_56:
      if ( v79 )
      {
        lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(v78, v49, v50);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 152));
      ExReleasePushLockSharedEx((PULONG_PTR)(v25 + 136), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v25);
LABEL_59:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v75);
      return 0LL;
    }
    v69 = PsGetCurrentProcess(v61, v49);
    WdLogSingleEntry2(3LL, AdvancedColorMetadataOverride, v69);
    WdLogGlobalForLineNumber = 2448;
  }
  else
  {
    v63 = PsGetCurrentProcess(v59, v58);
    AdvancedColorMetadataOverride = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v63);
    WdLogGlobalForLineNumber = 2436;
  }
  DXGKCALLONEXIT__lambda_21eb3c429198df5c8698fb68fbe0024f____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(
    (__int64)v78,
    v64,
    v65);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v75);
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v83);
  return (unsigned int)AdvancedColorMetadataOverride;
}
