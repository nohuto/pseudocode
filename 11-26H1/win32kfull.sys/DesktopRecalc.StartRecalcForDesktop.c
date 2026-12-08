/*
 * XREFs of ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     BuildHwndList
 *     DesktopWindowFromDesktop
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddd
 */

unsigned int *__fastcall DesktopRecalc::StartRecalcForDesktop(unsigned int *a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // di
  char v9; // bp
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  struct tagBWL *v13; // rax
  __int64 v14; // rdx
  struct tagBWL *v15; // rbp
  char v16; // si
  __int64 v17; // rax
  __int64 *v18; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rsi
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  char v24; // al
  __int64 v25; // rax
  unsigned int i; // esi
  __int64 v27; // rcx
  const struct tagWND *v28; // rax
  __int64 v29; // rdx
  struct CRecalcProp *v30; // rax
  __int64 v31; // rax
  unsigned int v32; // esi
  const struct tagWND *v33; // rax
  __int64 v34; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  char v36; // si
  __int64 v37; // rax
  __int64 v39; // [rsp+20h] [rbp-78h]
  __int64 v40; // [rsp+28h] [rbp-70h]
  __int64 v41; // [rsp+30h] [rbp-68h]
  __int64 v42; // [rsp+38h] [rbp-60h]

  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x9Au,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      a2);
  }
  v12 = DesktopWindowFromDesktop(a2);
  v13 = BuildHwndList(*(struct tagWND **)(v12 + 112), *(_DWORD *)(a2 + 5488) & 0x20 | 2u, 0LL, 1);
  v15 = v13;
  if ( v13 )
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    a1[4] = 0;
    v18 = (__int64 *)((char *)v13 + 32);
    IsEnabledDeviceUsageNoInline = Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline();
    v20 = *v18;
    v21 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v20 != 1 )
      {
        do
        {
          v22 = CRecalcProp::ActivateStagedRecalc(v20, a4) - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 == 1 )
              {
                ++a1[4];
              }
            }
            else
            {
              v31 = *a1;
              *((_QWORD *)v15 + v31 + 4) = v20;
              ++a1[2];
              *a1 = v31 + 1;
            }
          }
          else
          {
            ++a1[2];
            ++a1[3];
          }
          v20 = *++v18;
        }
        while ( *v18 != 1 );
        v21 = 0LL;
      }
      v32 = 0;
      if ( *a1 )
      {
        do
        {
          v33 = (const struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)v15 + v32 + 4), 1);
          if ( !_bittest64((const signed __int64 *)(*((_QWORD *)v33 + 2) + 1360LL), 0x26u) )
          {
            ++a1[1];
            RecalcProperty = CRecalcProp::GetRecalcProperty(v33, v34);
            CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 1);
          }
          ++v32;
        }
        while ( v32 < *a1 );
        v21 = 0LL;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v36 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v36 || v8 )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_qddddd(
          WPP_GLOBAL_Control->Logger,
          v36,
          v8,
          *(void **)(v37 + 70528),
          v39,
          v40,
          v41,
          v42);
      }
    }
    else
    {
      while ( v20 != 1 )
      {
        v24 = CRecalcProp::CreateForTopologyChange(v20, a3, a4);
        v21 = 0LL;
        if ( v24 )
        {
          v25 = *a1;
          *((_QWORD *)v15 + v25 + 4) = v20;
          *a1 = v25 + 1;
        }
        v20 = *++v18;
      }
      for ( i = 0; i < *a1; ++i )
      {
        v27 = *((_QWORD *)v15 + i + 4);
        if ( v27 )
        {
          v28 = (const struct tagWND *)HMValidateHandleNoSecure(v27, 1);
          v30 = CRecalcProp::GetRecalcProperty(v28, v29);
          CRecalcProp::SignalRecalcWork((__int64)v30, 1);
          v21 = 0LL;
        }
      }
    }
    FreeHwndList(v15, v21);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v16,
        *(void **)(v17 + 70528),
        2u,
        7u,
        0x9Bu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    a1[4] = 0;
  }
  return a1;
}
