/*
 * XREFs of FlpCleanupWolPatternEntries
 * Callers:
 *     FlUnbindAdapter
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpRemoveWolPattern
 */

PVOID *__fastcall FlpCleanupWolPatternEntries(__int64 a1)
{
  PVOID ***v2; // rdx
  PVOID **v3; // rax
  PVOID v4; // rbx
  PVOID *result; // rax
  PVOID **v6; // rcx
  PVOID *v7; // rcx
  __int64 v8; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]
  _LOCK_STATE_EX v11; // [rsp+40h] [rbp+10h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  p_P = &P;
  P = &P;
  FlpInterfaceAcquireWriteLock(a1, &v11);
  v2 = (PVOID ***)(a1 + 888);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (PVOID **)v2 )
    {
      break;
    }
    if ( v3[1] != (PVOID *)v2
      || (v6 = (PVOID **)*v3, (*v3)[1] != v3)
      || (*v2 = v6, v6[1] = (PVOID *)v2, v7 = p_P, *p_P != &P) )
    {
LABEL_9:
      __fastfail(3u);
    }
    v3[1] = p_P;
    *v3 = &P;
    *v7 = v3;
    p_P = (PVOID *)v3;
  }
  FlpInterfaceReleaseReadLock(a1, &v11);
  while ( 1 )
  {
    v4 = P;
    result = &P;
    if ( P == &P )
    {
      return result;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_9;
    }
    v8 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_9;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v8 + 8) = &P;
    FlpRemoveWolPattern(a1, (__int64)v4);
    ExFreePoolWithTag(v4, 0);
  }
}
