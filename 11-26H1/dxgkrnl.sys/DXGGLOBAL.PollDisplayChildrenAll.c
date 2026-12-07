/*
 * XREFs of ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?MonitorAcquireMonitorPendingEvent@@YAJPEAXPEAPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?MonitorReleaseMonitorPendingEvent@@YAJPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGGLOBAL::PollDisplayChildrenAll(
        DXGGLOBAL *this,
        const struct _D3DKMT_POLLDISPLAYCHILDREN *a2,
        unsigned int a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  _QWORD **v4; // r15
  PVOID v5; // r14
  unsigned int v6; // edi
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  unsigned int v9; // ecx
  PVOID v10; // r12
  unsigned __int64 v11; // rdx
  ULONG v12; // esi
  _QWORD *v13; // r14
  _QWORD *v14; // rbx
  _QWORD *v15; // r15
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  struct _MONITOR_PENDING_EVENT *v18; // r14
  unsigned int v19; // r15d
  ULONG v20; // edi
  _QWORD *v21; // r14
  __int128 *QuadPart; // r12
  __int64 v23; // rbx
  int v24; // eax
  void *v26; // rcx
  __int64 v27; // r8
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  __int64 i; // rcx
  _QWORD *v31; // rbx
  _QWORD *v32; // rdi
  int v33; // eax
  __int64 v34; // rbx
  const wchar_t *v35; // r9
  int v36; // eax
  _QWORD *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // r8
  KPROCESSOR_MODE WaitMode; // al
  NTSTATUS v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rbx
  ULONG v45; // edi
  _QWORD *v46; // r14
  __int64 v47; // rbx
  int v48; // eax
  __int64 v49; // rbx
  int v50; // [rsp+50h] [rbp-B0h]
  unsigned int v51; // [rsp+54h] [rbp-ACh]
  PVOID *Object; // [rsp+58h] [rbp-A8h]
  _QWORD *v54; // [rsp+68h] [rbp-98h]
  struct _MONITOR_PENDING_EVENT *v56; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v57; // [rsp+80h] [rbp-80h]
  PVOID v58; // [rsp+88h] [rbp-78h]
  _QWORD *v59; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp-68h] BYREF
  DXGADAPTERLISTLOCK *v61[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v62; // [rsp+B0h] [rbp-50h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+B8h] [rbp-48h]
  PVOID P; // [rsp+C0h] [rbp-40h]
  _BYTE v65[64]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v66; // [rsp+108h] [rbp+8h]
  PVOID v67; // [rsp+110h] [rbp+10h]
  _BYTE v68[64]; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v69; // [rsp+158h] [rbp+58h]
  PVOID v70; // [rsp+160h] [rbp+60h]
  _BYTE v71[64]; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v72; // [rsp+1A8h] [rbp+A8h]
  PVOID Pool2; // [rsp+1B0h] [rbp+B0h]
  _BYTE v74[64]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v75; // [rsp+1F8h] [rbp+F8h]
  _BYTE v76[144]; // [rsp+200h] [rbp+100h] BYREF
  PVOID v77; // [rsp+290h] [rbp+190h]
  _BYTE v78[384]; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v79; // [rsp+418h] [rbp+318h]

  v4 = (_QWORD **)((char *)this + 808);
  Timeout.QuadPart = (LONGLONG)a4;
  v5 = 0LL;
  v6 = 0;
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v61, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v61);
  v7 = *v4;
  v54 = v4;
  while ( v7 != v4 && v7 )
  {
    v8 = v7;
    v9 = v6 + 1;
    v7 = (_QWORD *)*v7;
    if ( !v8[404] )
    {
      v9 = v6;
    }
    v6 = v9;
  }
  if ( !v6 )
  {
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v61);
    return 0LL;
  }
  Pool2 = 0LL;
  v75 = 0;
  if ( v6 <= 8 )
  {
    Pool2 = v74;
    memset(v74, 0, 8LL * v6);
LABEL_10:
    v75 = v6;
    goto LABEL_11;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v6 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v6, 'KgxD');
    goto LABEL_10;
  }
LABEL_11:
  v77 = 0LL;
  v79 = 0;
  if ( v6 <= 8 )
  {
    v77 = v78;
    memset(v78, 0, 48LL * v6);
LABEL_13:
    v79 = v6;
    goto LABEL_14;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v6 >= 0x30 )
  {
    v77 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 48LL * v6, 'KgxD');
    goto LABEL_13;
  }
LABEL_14:
  v70 = 0LL;
  v72 = 0;
  if ( v6 <= 8 )
  {
    v70 = v71;
    memset(v71, 0, 8LL * v6);
LABEL_16:
    v72 = v6;
    goto LABEL_17;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v6 >= 8 )
  {
    v70 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'KgxD');
    goto LABEL_16;
  }
LABEL_17:
  v67 = 0LL;
  v69 = 0;
  if ( v6 <= 8 )
  {
    v67 = v68;
    memset(v68, 0, 8LL * v6);
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 8 )
    {
      goto LABEL_19;
    }
    v67 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'KgxD');
  }
  v69 = v6;
LABEL_19:
  v58 = 0LL;
  v10 = 0LL;
  P = 0LL;
  v66 = 0;
  if ( v6 <= 8 )
  {
    P = v65;
    memset(v65, 0, 8LL * v6);
    v10 = P;
    goto LABEL_90;
  }
  v11 = 0xFFFFFFFFFFFFFFFFuLL % v6;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v6 >= 8 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'KgxD');
    P = v10;
LABEL_90:
    v58 = v10;
    v66 = v6;
  }
  v57 = v70;
  if ( v70
    && (v5 = v67, (v59 = v67) != 0LL)
    && (v5 = 0LL, (Object = (PVOID *)Pool2) != 0LL)
    && (WaitBlockArray = (PKWAIT_BLOCK)v77) != 0LL
    && v10 )
  {
    v51 = 0;
    v12 = 0;
    v13 = *v4;
    while ( v13 != v4 && v13 )
    {
      if ( v12 >= v6 )
      {
        WdLogSingleEntry0(1LL, v11);
        WdLogGlobalForLineNumber = 4215;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NumAdapters < MaxNumAdapters",
          4215LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v14 = v13;
      v15 = v13;
      v13 = (_QWORD *)*v13;
      v62 = v13;
      _m_prefetchw(v14 + 3);
      v16 = v14[3];
      while ( v16 )
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange64(v14 + 3, v16 + 1, v16);
        if ( v17 == v16 )
        {
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v76, (struct DXGADAPTER *const)v14, 0LL);
          v18 = 0LL;
          v56 = 0LL;
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
          if ( v15[404] && (int)COREADAPTERACCESS::AcquireExclusive((__int64)v76, 1, 0) >= 0 )
          {
            v26 = (void *)v15[27];
            v57[v12] = v26;
            ObfReferenceObject(v26);
            if ( (*((_DWORD *)a2 + 1) & 2) == 0 )
            {
              goto LABEL_57;
            }
            v33 = MonitorAcquireMonitorPendingEvent((DXGADAPTER *)v14, &v56, v27);
            v18 = v56;
            v50 = v33;
            if ( v33 < 0 )
            {
              if ( v56 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4272;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pMonitorPendingEvent == NULL",
                  4272LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v33 = v50;
              }
              v34 = v33;
              WdLogSingleEntry1(2LL, v33);
              v35 = L"Failed in acquiring monitor pending event (Status == 0x%I64x)!";
              WdLogGlobalForLineNumber = 4274;
            }
            else
            {
              v59[v12] = v56;
              Object[v12] = (char *)v18 + 24;
LABEL_57:
              if ( (*((_DWORD *)a2 + 1) & 4) == 0 )
              {
LABEL_58:
                ++v12;
                goto LABEL_101;
              }
              v36 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v14, 0);
              v50 = v36;
              if ( v36 >= 0 )
              {
                *((_QWORD *)v10 + v12) = v14;
                goto LABEL_58;
              }
              v34 = v36;
              WdLogSingleEntry1(2LL, v36);
              v35 = L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!";
              WdLogGlobalForLineNumber = 4294;
            }
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v35, v34, 0LL, 0LL, 0LL, 0LL);
            v37 = v57;
            v51 = v50;
            ObfDereferenceObject((PVOID)v57[v12]);
            v37[v12] = 0LL;
            if ( v18 )
            {
              MonitorReleaseMonitorPendingEvent(v18, v38, v39);
              v59[v12] = 0LL;
              Object[v12] = 0LL;
            }
LABEL_101:
            COREADAPTERACCESS::Release((COREADAPTERACCESS *)v76);
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v76);
          v13 = v62;
          break;
        }
      }
      v4 = (_QWORD **)v54;
    }
    DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)v61);
    v19 = v51;
    v20 = 0;
    if ( v12 )
    {
      v21 = v57;
      QuadPart = (__int128 *)Timeout.QuadPart;
      do
      {
        v23 = v20;
        v24 = DpiPollDisplayChildren(v21[v20], a3, QuadPart);
        if ( v24 < 0 )
        {
          v19 = v24;
        }
        ObfDereferenceObject((PVOID)v21[v20++]);
        v21[v23] = 0LL;
      }
      while ( v20 < v12 );
      v10 = v58;
    }
    if ( (*((_DWORD *)a2 + 1) & 2) != 0 && v12 )
    {
      Timeout.QuadPart = -10000000LL;
      WaitMode = ExGetPreviousMode();
      v41 = KeWaitForMultipleObjects(v12, Object, WaitAll, UserRequest, WaitMode, 0, &Timeout, WaitBlockArray);
      if ( v41 == STATUS_TIMEOUT )
      {
        v19 = 258;
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4361;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Monitor pending event wait has been timeouted!",
          4361LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( v41 < 0 )
      {
        v19 = v41;
        v44 = v41;
        WdLogSingleEntry1(2LL, v41);
        WdLogGlobalForLineNumber = 4367;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
          v44,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v45 = 0;
      v46 = v59;
      do
      {
        v47 = v45;
        MonitorReleaseMonitorPendingEvent((struct _MONITOR_PENDING_EVENT *)v46[v45++], v42, v43);
        v46[v47] = 0LL;
        Object[v47] = 0LL;
      }
      while ( v45 < v12 );
    }
    if ( (*((_DWORD *)a2 + 1) & 4) != 0 && v12 )
    {
      DXGAUTOADAPTERLISTLOCK::AcquireShared(v61);
      v32 = (_QWORD *)*v54;
LABEL_82:
      while ( v32 != v54 && v32 )
      {
        v31 = v32;
        v32 = (_QWORD *)*v32;
        _m_prefetchw(v31 + 3);
        v28 = v31[3];
        while ( v28 )
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange64(v31 + 3, v28 + 1, v28);
          if ( v29 == v28 )
          {
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v76, (struct DXGADAPTER *const)v31, 0LL);
            DXGADAPTER::ReleaseReference((DXGADAPTER *)v31);
            for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
            {
              if ( *((_QWORD **)v10 + i) == v31 )
              {
                if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v76, 1, 0) >= 0 )
                {
                  v48 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v31, 1);
                  if ( v48 < 0 )
                  {
                    v49 = v48;
                    WdLogSingleEntry1(2LL, v48);
                    WdLogGlobalForLineNumber = 4440;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to re-eanble mode reset on monitor event (Status == 0x%I64x)!",
                      v49,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v76);
                }
                break;
              }
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v76);
            goto LABEL_82;
          }
        }
      }
    }
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v66 = 0;
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v67 = 0LL;
    v69 = 0;
    if ( v70 != v71 && v70 )
    {
      ExFreePoolWithTag(v70, 0);
    }
    v70 = 0LL;
    v72 = 0;
    if ( v77 != v78 && v77 )
    {
      ExFreePoolWithTag(v77, 0);
    }
    v77 = 0LL;
    v79 = 0;
    if ( Pool2 != v74 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v75 = 0;
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v61);
    return v19;
  }
  else
  {
    WdLogSingleEntry0(2LL, v11);
    WdLogGlobalForLineNumber = 4204;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate per-adapter array memory in PollDisplayChildrenAll",
      4204LL,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5);
    if ( P != v65 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = v5;
    v66 = (unsigned int)v5;
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v67 = v5;
    v69 = (unsigned int)v5;
    if ( v70 != v71 && v70 )
    {
      ExFreePoolWithTag(v70, 0);
    }
    v70 = v5;
    v72 = (unsigned int)v5;
    if ( v77 != v78 && v77 )
    {
      ExFreePoolWithTag(v77, 0);
    }
    v77 = v5;
    v79 = (unsigned int)v5;
    if ( Pool2 != v74 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = v5;
    v75 = (unsigned int)v5;
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v61);
    return 3221225495LL;
  }
}
