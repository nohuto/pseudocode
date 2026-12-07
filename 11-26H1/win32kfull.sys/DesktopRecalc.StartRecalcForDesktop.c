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

unsigned int *__fastcall DesktopRecalc::StartRecalcForDesktop(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  char v8; // di
  char v9; // bp
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  struct tagBWL *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  struct tagBWL *v17; // rbp
  char v18; // si
  __int64 v19; // rax
  __int64 *v20; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rsi
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  char v28; // al
  __int64 v29; // rax
  unsigned int i; // esi
  __int64 v31; // rcx
  const struct tagWND *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  struct CRecalcProp *v36; // rax
  __int64 v37; // rax
  unsigned int v38; // esi
  const struct tagWND *v39; // rax
  __int64 v40; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  char v42; // si
  __int64 v43; // rax
  __int64 v45; // [rsp+20h] [rbp-78h]
  __int64 v46; // [rsp+28h] [rbp-70h]
  __int64 v47; // [rsp+30h] [rbp-68h]
  __int64 v48; // [rsp+38h] [rbp-60h]

  v4 = a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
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
  v13 = BuildHwndList(*(struct tagWND **)(v12 + 112), *(_DWORD *)(a2 + 5488) & 0x20 | 2u, 0LL, 1LL);
  v17 = v13;
  if ( v13 )
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    a1[4] = 0;
    v20 = (__int64 *)((char *)v13 + 32);
    IsEnabledDeviceUsageNoInline = Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline();
    v24 = *v20;
    v25 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v24 != 1 )
      {
        do
        {
          v26 = CRecalcProp::ActivateStagedRecalc(v24, v4) - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 == 1 )
              {
                ++a1[4];
              }
            }
            else
            {
              v37 = *a1;
              *((_QWORD *)v17 + v37 + 4) = v24;
              ++a1[2];
              *a1 = v37 + 1;
            }
          }
          else
          {
            ++a1[2];
            ++a1[3];
          }
          v24 = *++v20;
        }
        while ( *v20 != 1 );
        v25 = 0LL;
      }
      v38 = 0;
      if ( *a1 )
      {
        do
        {
          v39 = (const struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)v17 + v38 + 4), 1);
          if ( !_bittest64((const signed __int64 *)(*((_QWORD *)v39 + 2) + 1360LL), 0x26u) )
          {
            ++a1[1];
            RecalcProperty = CRecalcProp::GetRecalcProperty(v39, v40, v22, v23);
            CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 1);
          }
          ++v38;
        }
        while ( v38 < *a1 );
        v25 = 0LL;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v42 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v42 || v8 )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v22, v23);
        WPP_RECORDER_AND_TRACE_SF_qddddd(
          WPP_GLOBAL_Control->Logger,
          v42,
          v8,
          *(void **)(v43 + 70528),
          v45,
          v46,
          v47,
          v48);
      }
    }
    else
    {
      while ( v24 != 1 )
      {
        v28 = CRecalcProp::CreateForTopologyChange(v24, a3, v4);
        v25 = 0LL;
        if ( v28 )
        {
          v29 = *a1;
          *((_QWORD *)v17 + v29 + 4) = v24;
          *a1 = v29 + 1;
        }
        v24 = *++v20;
      }
      for ( i = 0; i < *a1; ++i )
      {
        v31 = *((_QWORD *)v17 + i + 4);
        if ( v31 )
        {
          v32 = (const struct tagWND *)HMValidateHandleNoSecure(v31, 1);
          v36 = CRecalcProp::GetRecalcProperty(v32, v33, v34, v35);
          CRecalcProp::SignalRecalcWork((__int64)v36, 1);
          v25 = 0LL;
        }
      }
    }
    FreeHwndList(v17, v25, v22, v23);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v18,
        *(void **)(v19 + 70528),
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
