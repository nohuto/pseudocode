/*
 * XREFs of ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?LogMonitorPlugUnplugEvent@DMMVIDEOPRESENTTARGET@@QEAAEKI@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _VIDPN_MGR::_MonitorEventHandler_::_2_::_AUTO_PERFTRACK::__AUTO_PERFTRACK
 *     DxgkInvalidateQdcCache
 */

__int64 __fastcall VIDPN_MGR::_MonitorEventHandler(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        signed int a4,
        __int64 a5,
        int a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7,
        char a8)
{
  __int64 v8; // r13
  int v9; // r12d
  __int64 v11; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r8
  _QWORD *v19; // rdx
  unsigned int v20; // edx
  __int64 v21; // rsi
  __int64 v22; // rax
  ReferenceCounted *v23; // rcx
  int v24; // r14d
  int v25; // r8d
  int v26; // r12d
  __int64 v27; // r14
  DMMVIDEOPRESENTTARGET *v28; // rax
  _QWORD *v29; // rbx
  unsigned int *NextTarget; // r15
  _QWORD *v31; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // r12
  int v33; // eax
  unsigned int v34; // eax
  char v36; // [rsp+20h] [rbp-48h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v37; // [rsp+28h] [rbp-40h]
  signed int v38; // [rsp+40h] [rbp-28h] BYREF
  __int64 v39; // [rsp+48h] [rbp-20h]
  int v40; // [rsp+50h] [rbp-18h]
  unsigned int v41; // [rsp+54h] [rbp-14h]
  char v42; // [rsp+58h] [rbp-10h]

  v8 = a5;
  v9 = a6;
  v11 = a4;
  v38 = a4;
  v39 = a5;
  v40 = a6;
  v41 = a2;
  v42 = 1;
  if ( (unsigned int)a4 > 3 && (unsigned int)(a4 - 7) > 5 )
  {
    WdLogSingleEntry1(2LL, a4);
    WdLogGlobalForLineNumber = 6172;
LABEL_53:
    v15 = -1073741811;
    goto LABEL_87;
  }
  if ( a1 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6191;
    }
    if ( !*(_QWORD *)(a1 + 3232) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6192;
    }
    v16 = *(_QWORD *)(a1 + 3232);
    v17 = *(_QWORD *)(v16 + 104);
    if ( !v17 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 6203;
      v15 = -1071774923;
      goto LABEL_87;
    }
    v15 = 0;
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&a5, *(_QWORD *)(v16 + 104));
    if ( (int)v11 > 8 )
    {
      switch ( (_DWORD)v11 )
      {
        case 9:
          if ( a2 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6417;
          }
          if ( *(_DWORD *)(v17 + 536) )
          {
            goto LABEL_86;
          }
          v25 = 9;
          v37 = a7;
          v36 = 0;
          goto LABEL_85;
        case 0xA:
          if ( a2 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6436;
          }
          v15 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, (struct HDXGMONITOR__ *)v18, 10);
          ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3232), a2, 10, v8, 1, a7, 0);
LABEL_49:
          DxgkInvalidateQdcCache();
          goto LABEL_86;
        case 0xB:
          if ( a2 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6461;
          }
          v34 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, (struct HDXGMONITOR__ *)v18, 11);
          goto LABEL_66;
      }
      if ( (_DWORD)v11 != 12 )
      {
LABEL_71:
        WdLogSingleEntry1(2LL, v11);
        WdLogGlobalForLineNumber = 6491;
        goto LABEL_52;
      }
      if ( a2 == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6472;
      }
      v24 = 12;
      v15 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, (struct HDXGMONITOR__ *)v18, 12);
      v37 = a7;
      v36 = 0;
    }
    else
    {
      if ( (_DWORD)v11 == 8 )
      {
LABEL_50:
        if ( (unsigned int)v8 > 3 )
        {
          WdLogSingleEntry1(2LL, v8);
          WdLogGlobalForLineNumber = 6367;
LABEL_52:
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a5 + 40));
          goto LABEL_53;
        }
        if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 3232) + 16LL) + 3116LL) < 1105 && a2 == -1 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 120) + 72LL));
          v29 = *(_QWORD **)(v17 + 120);
          NextTarget = 0LL;
          v31 = (_QWORD *)v29[3];
          if ( v31 != v29 + 3 )
          {
            NextTarget = (unsigned int *)(v31 - 1);
          }
          if ( NextTarget )
          {
            v32 = a7;
            do
            {
              v33 = VIDPN_MGR::PowerOnOffVidPnTarget(v17, 0xFFFFFFFF, v11, v8, v32);
              v15 = v33;
              if ( v33 < 0 )
              {
                WdLogSingleEntry2(2LL, NextTarget[6], v33);
                WdLogGlobalForLineNumber = 6405;
              }
              NextTarget = (unsigned int *)DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                                             (DMMVIDEOPRESENTTARGETSET *)v29,
                                             (const struct DMMVIDEOPRESENTTARGET *const)NextTarget);
            }
            while ( NextTarget );
          }
          if ( !v29 )
          {
            goto LABEL_86;
          }
          v23 = (ReferenceCounted *)(v29 + 8);
LABEL_35:
          ReferenceCounted::Release(v23);
LABEL_86:
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a5 + 40));
          goto LABEL_87;
        }
        v34 = VIDPN_MGR::PowerOnOffVidPnTarget(v17, a2, v11, v8, a7);
LABEL_66:
        v15 = v34;
        goto LABEL_86;
      }
      if ( !(_DWORD)v11 )
      {
LABEL_19:
        if ( a2 == -1 )
        {
          if ( (_DWORD)v11 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6229;
          }
          v18 = 0LL;
          v19 = (_QWORD *)(*(_QWORD *)(v17 + 120) + 24LL);
          if ( (_QWORD *)*v19 != v19 )
          {
            v18 = *v19 - 8LL;
          }
          if ( !v18 || (v20 = *(_DWORD *)(v18 + 24), v20 == -1) )
          {
            WdLogSingleEntry1(2LL, v17);
            WdLogGlobalForLineNumber = 6237;
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a5 + 40));
            v15 = -1071774971;
            goto LABEL_87;
          }
        }
        else
        {
          v20 = a2;
        }
        v15 = VIDPN_MGR::OnMonitorConnectionChanged(v17, v20, (struct HDXGMONITOR__ *)v18, v11);
        if ( !(*(_DWORD *)(v17 + 536) | (unsigned int)v11)
          && !*(_BYTE *)(a1 + 3129)
          && (unsigned __int64)(v8 - 1) <= 4
          && (unsigned int)(v9 - 1) <= 2 )
        {
          v26 = 0;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 120) + 72LL));
          v27 = *(_QWORD *)(v17 + 120);
          v28 = (DMMVIDEOPRESENTTARGET *)IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v27, a2);
          if ( v28
            && DMMVIDEOPRESENTTARGET::LogMonitorPlugUnplugEvent(v28, *(_DWORD *)(v17 + 540), *(_DWORD *)(v17 + 544)) )
          {
            v26 = 6;
            v8 = 0LL;
          }
          ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3232), a2, v26, v8, 1, a7, a8);
          v42 = 0;
          if ( v27 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v27 + 64));
          }
        }
        goto LABEL_49;
      }
      if ( (_DWORD)v11 != 1 )
      {
        if ( (_DWORD)v11 != 2 )
        {
          if ( (_DWORD)v11 != 3 )
          {
            if ( (_DWORD)v11 == 7 )
            {
              goto LABEL_19;
            }
            goto LABEL_71;
          }
          if ( a2 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6330;
          }
          if ( *(_DWORD *)(v17 + 536) )
          {
            goto LABEL_86;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 120) + 72LL));
          v21 = *(_QWORD *)(v17 + 120);
          v22 = IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v21, a2);
          if ( v22 && *(_QWORD *)(v22 + 112) )
          {
            ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3232), a2, 3, v8, 0, a7, 0);
          }
          if ( !v21 )
          {
            goto LABEL_86;
          }
          v23 = (ReferenceCounted *)(v21 + 64);
          goto LABEL_35;
        }
        goto LABEL_50;
      }
      v24 = 1;
      v15 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, (struct HDXGMONITOR__ *)v18, 1);
      if ( *(_DWORD *)(v17 + 536) )
      {
        goto LABEL_86;
      }
      v37 = a7;
      v36 = 1;
    }
    v25 = v24;
LABEL_85:
    ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3232), a2, v25, v8, v36, v37, 0);
    goto LABEL_86;
  }
  WdLogSingleEntry0(2LL, a2, a3);
  WdLogGlobalForLineNumber = 6185;
  v15 = -1071775742;
LABEL_87:
  VIDPN_MGR::_MonitorEventHandler_::_2_::_AUTO_PERFTRACK::__AUTO_PERFTRACK((__int64)&v38, v13, v14);
  return v15;
}
