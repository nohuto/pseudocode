/*
 * XREFs of StateMachineHandleCallTransition @ 0x1400225F0
 * Callers:
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 * Callees:
 *     SignalManagerResetSignal @ 0x1400226E0 (SignalManagerResetSignal.c)
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StateMachineHandleCallTransition(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  __int64 v8; // rbp
  int v9; // ecx
  __int64 result; // rax

  v7 = 3LL * a4;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *(unsigned int *)(*(_QWORD *)(a3 + 40) + 12LL * a4 + 4));
  SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)a1);
  *(_DWORD *)(a1 + 12LL * *(unsigned int *)(a1 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 4 * v7 + 4);
  *(_DWORD *)(a1 + 12 * (*(unsigned int *)(a1 + 156) + 5LL)) = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 4 * v7);
  v9 = *(_DWORD *)(a1 + 156);
  result = (unsigned int)(v9 + 1);
  *(_DWORD *)(a1 + 156) = result;
  if ( v9 == 7 )
    *(_DWORD *)(a1 + 156) = 0;
  if ( *(_QWORD *)(v8 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, a2);
    }
    return (*(__int64 (__fastcall **)(__int64))(v8 + 8))(a2);
  }
  return result;
}
