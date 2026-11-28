/*
 * XREFs of StateMachineCreate @ 0x14002D550
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140052F7C (-WlStateMachineInitialize@@YAKXZ.c)
 * Callees:
 *     StateMachineDestroy @ 0x14002D6BC (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x14002D740 (SignalManagerCreate.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  __int64 v1; // rbx
  unsigned int v2; // edi
  CMachine *v3; // rcx
  __int64 v4; // rdx
  LPVOID v5; // rax
  __int64 v6; // rcx
  _DWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = (__int64)v0;
  v8 = v0;
  if ( !v0 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v4 = 27LL;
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
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v4 = 28LL;
LABEL_6:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
    goto LABEL_14;
  }
  *(_QWORD *)v1 = 0LL;
  v2 = SignalManagerCreate(v6, v1);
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
    StateMachineDestroy(&v8);
  else
    qword_1400E1430 = v1;
  return v2;
}
