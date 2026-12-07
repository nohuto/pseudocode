/*
 * XREFs of _anonymous_namespace_::SetMonitorDockThresholds
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dD
 */

__int64 __fastcall anonymous_namespace_::SetMonitorDockThresholds(
        unsigned int a1,
        int a2,
        unsigned __int8 (__fastcall *a3)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))
{
  __int64 v3; // r14
  unsigned int v5; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  GUID *v10; // rsi
  unsigned int v11; // ebp
  GUID *i; // rbx
  unsigned int Data1; // r15d
  __int64 v14; // rbx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]

  v3 = a2;
  v5 = a1;
  if ( (a1 & 0xFFFFFF00) == 0 )
  {
    return 0LL;
  }
  v6 = WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_dD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      v22,
      1u,
      0xAu,
      &WPP_17061c5a74cd38c5437e584fe7ece48b_Traceguids);
  }
  v10 = (GUID *)&unk_140366A30;
  v11 = v5;
  for ( i = (GUID *)&unk_140366A30; i != &WPP_17061c5a74cd38c5437e584fe7ece48b_Traceguids; i = (GUID *)((char *)i + 4) )
  {
    Data1 = i->Data1;
    LOBYTE(v6) = v11;
    if ( !a3(v6, i->Data1) )
    {
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70528),
          3u,
          1u,
          0xBu,
          &WPP_17061c5a74cd38c5437e584fe7ece48b_Traceguids,
          v3,
          Data1);
      }
      return 2LL;
    }
    v11 >>= 8;
  }
  do
  {
    v14 = (int)v10->Data1;
    v10 = (GUID *)((char *)v10 + 4);
    *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v6, a2, a3) + 64568) + v14 + 4 * v3) = v5;
    v5 >>= 8;
  }
  while ( v10 != &WPP_17061c5a74cd38c5437e584fe7ece48b_Traceguids );
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70528),
      4u,
      1u,
      0xCu,
      &WPP_17061c5a74cd38c5437e584fe7ece48b_Traceguids);
  }
  return 1LL;
}
