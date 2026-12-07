/*
 * XREFs of ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnWindowBecomingChild(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // di
  char v10; // si
  __int64 v11; // rbx
  __int64 v12; // rax
  char v13; // di
  char v14; // si
  __int64 v15; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2, a3, a4);
  v8 = 0LL;
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 3 || *((_BYTE *)RecalcProperty + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v6, v7);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 70528),
          4u,
          7u,
          0x5Du,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v15);
      }
    }
    else
    {
      v9 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( v10 || v9 )
      {
        v11 = *(_QWORD *)a1;
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v6, v7);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v9,
          *(void **)(v12 + 70528),
          5u,
          7u,
          0x5Eu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v11);
      }
      CRecalcProp::RemoveRecalcProperty(a1, v8, v6, v7);
    }
  }
}
