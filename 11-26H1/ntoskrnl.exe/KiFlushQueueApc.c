/*
 * XREFs of KiFlushQueueApc
 * Callers:
 *     KeRundownApcQueues
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 */

_QWORD *__fastcall KiFlushQueueApc(__int64 a1, char a2)
{
  __int64 v2; // rbp
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned __int8 v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = 16LL * a2;
  v4 = (_QWORD *)(v2 + a1 + 152);
  v10 = 0;
  if ( a2 == 1 )
  {
    KiAcquireThreadLockRaiseToDpc(a1, &v10);
    if ( (_QWORD *)*v4 != v4 )
    {
      goto LABEL_4;
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = v10;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(v10);
    return 0LL;
  }
  if ( (_QWORD *)*v4 == v4 )
  {
    return 0LL;
  }
  KiAcquireThreadLockRaiseToDpc(a1, &v10);
LABEL_4:
  v6 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
  {
    v6 = 0LL;
  }
  else
  {
    if ( (_QWORD *)v6[1] != v4 || (v7 = *(_QWORD **)(a1 + v2 + 160), (_QWORD *)*v7 != v4) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    v6[1] = v7;
    v8 = v6;
    do
    {
      *((_BYTE *)v8 + 66) = 0;
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v6 );
    *(_QWORD *)(a1 + v2 + 160) = v4;
    *v4 = v4;
  }
  LOBYTE(v5) = v10;
  KiReleaseThreadLockLowerIrql(a1, v5);
  return v6;
}
