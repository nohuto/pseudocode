/*
 * XREFs of PopFxNotifySystemStateTransition
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall PopFxNotifySystemStateTransition(__int64 a1, char a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int *v7; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 35520);
  v8 = 0;
  v9 = 0;
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 64);
    if ( v4 )
    {
      if ( *(_QWORD *)(v4 + 104) )
      {
        v5 = *(_QWORD *)(v3 + 72);
        if ( a2 )
        {
          v8 = a3;
          v6 = 39LL;
          v7 = &v8;
        }
        else
        {
          v9 = a3;
          v6 = 40LL;
          v7 = &v9;
        }
        guard_dispatch_icall_no_overrides(v5, v6, v7);
      }
    }
  }
}
