/*
 * XREFs of ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CRecalcProp *__fastcall CRecalcProp::EnsureRecalcProperty(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct CRecalcProp *result; // rax
  CWindowProp *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  CWindowProp *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // di
  char v15; // bp
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  char v18; // di
  char v19; // si
  __int64 v20; // rbx
  __int64 v21; // rax

  result = CRecalcProp::GetRecalcProperty(a1, a2, a3, a4);
  if ( !result )
  {
    v6 = (CWindowProp *)Win32AllocPoolZInit(104LL, 1920168789LL);
    v10 = v6;
    if ( v6 )
    {
      memset_0(v6, 0, 0x68uLL);
      *(_QWORD *)v10 = &CRecalcProp::`vftable';
      if ( (unsigned int)CWindowProp::SetProp(v10, (__int64)a1) )
      {
        *((_DWORD *)a1 + 95) |= 0x80u;
        return v10;
      }
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 70528),
          2u,
          7u,
          0x3Du,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v16);
      }
      CRecalcProp::`scalar deleting destructor'(v10);
    }
    else
    {
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_QWORD *)a1;
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v21 + 70528),
          2u,
          7u,
          0x3Cu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v20);
      }
    }
    return 0LL;
  }
  return result;
}
