/*
 * XREFs of RtlpHpPgFlushDelayFreeList
 * Callers:
 *     RtlpHpPgContextCompact
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpPgFlushDelayFreeList(__int64 a1, _QWORD *a2)
{
  char v4; // al
  _QWORD *v5; // r8
  unsigned __int8 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  int v9; // edx

  v4 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 96), *(unsigned __int8 *)(a1 + 90));
  v5 = (_QWORD *)(a1 + 120);
  v6 = v4;
  v7 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(v7 + 8) != a1 + 120
    || (*a2 = v7, a2[1] = v5, *(_QWORD *)(v7 + 8) = a2, *v5 = a2, (_QWORD *)a2[1] != v5)
    || (v8 = *(_QWORD **)(a1 + 128), (_QWORD *)*v8 != v5) )
  {
    __fastfail(3u);
  }
  *v8 = a2;
  a2[1] = v8;
  v9 = *(unsigned __int8 *)(a1 + 90);
  *(_QWORD *)(a1 + 128) = v5;
  *v5 = v5;
  *(_DWORD *)(a1 + 140) = 0;
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 96), v9, v6);
}
