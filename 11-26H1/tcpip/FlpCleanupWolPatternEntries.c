/*
 * XREFs of FlpCleanupWolPatternEntries @ 0x140104058
 * Callers:
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpRemoveWolPattern @ 0x140108094 (FlpRemoveWolPattern.c)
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
  __int16 v11; // [rsp+40h] [rbp+10h] BYREF
  char v12; // [rsp+42h] [rbp+12h]

  v11 = 0;
  v12 = 0;
  p_P = &P;
  P = &P;
  FlpInterfaceAcquireWriteLock(a1, &v11);
  v2 = (PVOID ***)(a1 + 888);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (PVOID **)v2 )
      break;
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
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_9;
    v8 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_9;
    P = *(PVOID *)P;
    *(_QWORD *)(v8 + 8) = &P;
    FlpRemoveWolPattern(a1, v4);
    ExFreePoolWithTag(v4, 0);
  }
}
