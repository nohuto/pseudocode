/*
 * XREFs of StateMachineCreate
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ
 * Callees:
 *     SignalManagerCreate
 *     StateMachineDestroy
 *     WPP_SF_
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  __int64 v1; // rbx
  unsigned int v2; // edi
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx
  LPVOID v5; // rax
  __int64 v6; // rcx
  LPVOID v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = (__int64)v0;
  v8 = v0;
  if ( !v0 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v4 = 27;
    goto LABEL_6;
  }
  v0[10] = 2;
  v0[14] = 0;
  v5 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  *(_QWORD *)(v1 + 48) = v5;
  if ( !v5 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v4 = 28;
LABEL_6:
    WPP_SF_(v3->Logger, v4, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
    goto LABEL_14;
  }
  *(_QWORD *)v1 = 0LL;
  v2 = SignalManagerCreate(v6, (_RTL_CRITICAL_SECTION **)v1);
  if ( !v2 )
  {
    *(_DWORD *)(v1 + 8) = 111;
    *(_QWORD *)(v1 + 16) = &g_rpWLGeneric_States;
    *(_DWORD *)(v1 + 24) = 47;
    *(_QWORD *)(v1 + 32) = &g_rpWLGeneric_Signals;
    *(_DWORD *)(v1 + 156) = 0;
  }
LABEL_14:
  if ( v2 )
  {
    StateMachineDestroy(&v8);
  }
  else
  {
    qword_1400E1430 = v1;
  }
  return v2;
}
