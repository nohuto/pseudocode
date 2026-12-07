/*
 * XREFs of ?DisplayConfigCountMonitorsCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJPEAVDXGADAPTER@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DisplayConfigCountMonitorsCallback(struct DXGADAPTER *a1, _BYTE *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // esi
  int EmergentSimulatedTarget; // eax
  int v10; // r9d
  __int64 v11; // rbx
  __int64 v12; // r8
  _QWORD *v13; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r14
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rsi
  __int64 v20; // rax
  int v21; // esi
  int v22; // esi
  int v23; // esi
  _QWORD *v24; // rax
  unsigned int v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  _BYTE v28[144]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+128h] [rbp+28h]

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2434;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != NULL", 2434LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL);
  v8 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -1073741130 )
    {
      v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
      v8 = 0;
      v24[3] = a1;
      v24[4] = *((int *)a1 + 104);
      v24[5] = *((unsigned int *)a1 + 103);
      WdLogGlobalForLineNumber = 2452;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    return v8;
  }
  else
  {
    if ( *((_QWORD *)a1 + 404) )
    {
      if ( a2[25] )
      {
        v25[0] = -1;
        EmergentSimulatedTarget = DmmGetEmergentSimulatedTarget(a1, v25);
        if ( EmergentSimulatedTarget < 0 )
        {
          WdLogSingleEntry3(3LL, *((int *)a1 + 104), *((unsigned int *)a1 + 103), EmergentSimulatedTarget);
          WdLogGlobalForLineNumber = 2476;
        }
        else if ( (int)MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext(
                         (__int64)a2,
                         (__int64)a1,
                         v25[0],
                         v10) >= 0
               && (*((_DWORD *)a1 + 111) & 1) != 0 )
        {
          a2[25] = 0;
        }
      }
      v11 = *(_QWORD *)(*((_QWORD *)a1 + 404) + 104LL);
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)v25, v11);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 120) + 72LL));
      v13 = *(_QWORD **)(v11 + 120);
      NextTarget = 0LL;
      v15 = v13 + 3;
      v16 = (_QWORD *)v13[3];
      v17 = v16 - 1;
      if ( v16 != v13 + 3 )
      {
        NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v16 - 1);
      }
      while ( NextTarget )
      {
        v18 = *((_QWORD *)NextTarget + 14);
        if ( v18 && !*((_DWORD *)NextTarget + 23) )
        {
          v20 = WdLogNewEntry5_WdTrace(v17, v15, v12);
          v27 = 0LL;
          *(_QWORD *)(v20 + 24) = v18;
          WdLogGlobalForLineNumber = 2646;
          v26 = retaddr;
          MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v26);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v26);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v26);
          v27 = v18;
          MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v26);
          v21 = *(_DWORD *)(v18 + 280);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v26);
          ++*(_DWORD *)a2;
          v22 = v21 - 1;
          if ( v22 && (v23 = v22 - 1) != 0 )
          {
            if ( v23 == 3 )
            {
              ++*((_DWORD *)a2 + 2);
            }
          }
          else
          {
            ++*((_DWORD *)a2 + 1);
          }
        }
        NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v13, NextTarget);
      }
      if ( v13 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v13 + 8));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(*(_QWORD *)v25 + 40LL));
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    return 0LL;
  }
}
