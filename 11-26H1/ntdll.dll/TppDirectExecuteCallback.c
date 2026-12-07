/*
 * XREFs of TppDirectExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppFreeDirectParams
 *     TpPostTask
 */

void __fastcall TppDirectExecuteCallback(__int64 a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *Value; // rbx
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // rdx
  _RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-48h]
  __int128 v10[3]; // [rsp+40h] [rbp-38h] BYREF

  v10[0] = 0LL;
  RtlAcquireSRWLockExclusive(a2 + 4);
  Value = (_RTL_SRWLOCK *)a2[5].Value;
  v5 = (unsigned __int64 *)&a2[5];
  if ( Value == &a2[5] )
  {
    Value = 0LL;
  }
  else
  {
    if ( (unsigned __int64 *)Value[1].Value != v5 || (v6 = Value->Value, *(_RTL_SRWLOCK **)(Value->Value + 8) != Value) )
    {
      __fastfail(3u);
    }
    *v5 = v6;
    *(_QWORD *)(v6 + 8) = v5;
  }
  v7 = a2 + 4;
  if ( (unsigned __int64 *)*v5 == v5 )
  {
    RtlReleaseSRWLockExclusive(v7);
  }
  else
  {
    RtlReleaseSRWLockExclusive(v7);
    TpPostTask((__int64)a2, *(char **)(a1 + 128), 1, 0LL);
  }
  if ( Value )
  {
    v9 = *(_OWORD *)&Value[-4].0;
    v10[0] = *(_OWORD *)&Value[-2].0;
    TppFreeDirectParams((__int64)&Value[-4], v8);
    *(_RTL_SRWLOCK *)(a1 + 88) = a2[7];
    *(_QWORD *)(a1 + 96) = a2;
    ((void (__fastcall *)(__int64, _RTL_SRWLOCK *, _QWORD, __int128 *))a2[7].Value)(a1, a2, *((_QWORD *)&v9 + 1), v10);
  }
}
