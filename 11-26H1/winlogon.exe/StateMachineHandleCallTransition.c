/*
 * XREFs of StateMachineHandleCallTransition
 * Callers:
 *     StateMachineRun
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SignalManagerResetSignal
 *     WPP_SF_q
 */

__int64 __fastcall StateMachineHandleCallTransition(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rbp
  int v11; // ecx
  __int64 result; // rax

  v4 = *(_QWORD *)(a3 + 40);
  v8 = 3LL * a4;
  v9 = *(unsigned int *)(v4 + 12LL * a4);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *(unsigned int *)(v4 + 12LL * a4 + 4));
  SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)a1, v9, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v9));
  *(_DWORD *)(a1 + 12LL * *(unsigned int *)(a1 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 4 * v8 + 4);
  *(_DWORD *)(a1 + 12 * (*(unsigned int *)(a1 + 156) + 5LL)) = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 4 * v8);
  v11 = *(_DWORD *)(a1 + 156);
  result = (unsigned int)(v11 + 1);
  *(_DWORD *)(a1 + 156) = result;
  if ( v11 == 7 )
  {
    *(_DWORD *)(a1 + 156) = 0;
  }
  if ( *(_QWORD *)(v10 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids,
        a2);
    }
    return (*(__int64 (__fastcall **)(__int64))(v10 + 8))(a2);
  }
  return result;
}
