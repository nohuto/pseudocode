/*
 * XREFs of ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorAdapterPowerChange@@YAJPEAXEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDestroyAllSameTypeSimulatedMonitor@@YAJPEAXW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Assign@MONITOR_REF_ACCESSOR@@QEAAXPEAVDXGMONITOR@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_DestroyAllSameTypeSimulatedMonitor(__int64 a1, int a2, char a3, GUID *a4)
{
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rbx
  _QWORD **v10; // rcx
  _DWORD *v11; // rdi
  GUID *v12; // r15
  _QWORD **v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rcx
  _QWORD **v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int v26; // ebx
  int v27; // eax
  _QWORD **v28; // rcx
  _QWORD *v29; // rax
  struct DXGMONITOR *v30; // rdx
  __int64 v31; // rcx
  char v32[8]; // [rsp+40h] [rbp-40h] BYREF
  char v33[8]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD **v34; // [rsp+50h] [rbp-30h] BYREF
  _QWORD **v35; // [rsp+58h] [rbp-28h]
  void *v36; // [rsp+60h] [rbp-20h] BYREF
  _DWORD *v37; // [rsp+68h] [rbp-18h]
  void *v38; // [rsp+70h] [rbp-10h] BYREF
  __int64 v39; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+B8h] [rbp+38h]
  char v41; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int8 v42; // [rsp+C8h] [rbp+48h] BYREF
  GUID *v43; // [rsp+D8h] [rbp+58h]

  v43 = a4;
  if ( a2 == 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2584;
  }
  v37 = 0LL;
  v35 = &v34;
  v34 = &v34;
  v36 = retaddr;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v36);
  v38 = retaddr;
  v39 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v38);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v41, a1);
  v7 = a1 + 40;
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 == a1 + 40 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = v8 - 152;
    if ( !v8 )
    {
      v9 = 0LL;
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
  v37 = (_DWORD *)v9;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v36);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v41);
  while ( v9 )
  {
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v41, a1);
    v14 = (_QWORD **)(v9 + 152);
    v15 = v9;
    v16 = *(_QWORD *)(v9 + 152);
    if ( v16 == v7 )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = v16 - 152;
      if ( !v16 )
      {
        v9 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v38);
    v39 = v9;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v38);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v41);
    if ( a2 == *(_DWORD *)(v15 + 280) )
    {
      if ( !a3
        || (v31 = *(_QWORD *)(a1 + 24),
            v42 = 0,
            (int)DmmIsTargetInClientVidPnTopology(*(_QWORD **)(v31 + 16), *(_DWORD *)(v15 + 180), &v42) >= 0)
        && !v42 )
      {
        MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v32, a1);
        v18 = *v14;
        if ( (_QWORD **)(*v14)[1] != v14 )
        {
          goto LABEL_17;
        }
        v19 = *(_QWORD **)(v15 + 160);
        if ( (_QWORD **)*v19 != v14 )
        {
          goto LABEL_17;
        }
        *v19 = v18;
        v18[1] = v19;
        v20 = v35;
        if ( *v35 != &v34 )
        {
          goto LABEL_17;
        }
        *(_QWORD *)(v15 + 160) = v35;
        *v14 = &v34;
        *v20 = v14;
        v35 = v14;
        MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v32);
        v21 = *(_QWORD *)(v15 + 296);
        if ( v21 )
        {
          if ( *(_DWORD *)(v21 + 280) != 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2657;
          }
          MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v33, a1);
          v22 = *(_QWORD *)v7;
          if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
          {
            goto LABEL_17;
          }
          v23 = *(_QWORD *)(v15 + 296);
          *(_QWORD *)(v23 + 160) = v7;
          *(_QWORD *)(v23 + 152) = v22;
          *(_QWORD *)(v22 + 8) = v23 + 152;
          *(_QWORD *)v7 = v23 + 152;
          MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v33);
          if ( MONITOR_MGR::_UsingCCDNameForTTM
            || wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((_QWORD *)(*(_QWORD *)(v15 + 200) + 40LL)) )
          {
            DXGMONITOR::_CreateTtmDevice(*(DXGMONITOR **)(v15 + 296), v24, v25);
          }
        }
        else
        {
          --*(_DWORD *)(a1 + 32);
        }
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
    v36 = v38;
    v37 = (_DWORD *)v9;
    v39 = 0LL;
  }
  v10 = v34;
  if ( v34 == &v34 )
  {
    v11 = 0LL;
  }
  else
  {
    if ( v34[1] != &v34 || (v17 = (_QWORD **)*v34, (_QWORD **)(*v34)[1] != v34) )
    {
LABEL_17:
      __fastfail(3u);
    }
    v34 = (_QWORD **)*v34;
    v17[1] = &v34;
    v11 = v10 - 19;
    if ( !v10 )
    {
      v11 = 0LL;
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
  v37 = v11;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v36);
  v12 = v43;
  while ( v11 )
  {
    v26 = v11[45];
    MONITOR_MGR::_IssueMonitorEvent(a1 + 8, v26, 0, 2LL, v11[70], v12, 0);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)(v11 + 72));
    v27 = MONITOR_MGR::_DestroySimulatedMonitor((MONITOR_MGR *)a1, (const struct MONITOR_REF_ACCESSOR *)&v36);
    MONITOR_MGR::_LogMonitorPresentEvent(a1, 1073741826, v26, v27, 0LL);
    v28 = v34;
    if ( v34 == &v34 )
    {
      v30 = 0LL;
    }
    else
    {
      if ( v34[1] != &v34 )
      {
        goto LABEL_17;
      }
      v29 = *v34;
      if ( (_QWORD **)(*v34)[1] != v34 )
      {
        goto LABEL_17;
      }
      v34 = (_QWORD **)*v34;
      v29[1] = &v34;
      v30 = (struct DXGMONITOR *)(v28 - 19);
      if ( !v28 )
      {
        v30 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Assign((MONITOR_REF_ACCESSOR *)&v36, v30);
    v11 = v37;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v38);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
  return 0LL;
}
