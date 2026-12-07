/*
 * XREFs of RtlpHpPgFlushDelayFreeList
 * Callers:
 *     RtlpHpPgContextCompact
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpPgFlushDelayFreeList(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
  v4 = (_QWORD *)(a1 + 120);
  v5 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(v5 + 8) != a1 + 120
    || (*a2 = v5, a2[1] = v4, *(_QWORD *)(v5 + 8) = a2, *v4 = a2, (_QWORD *)a2[1] != v4)
    || (v6 = *(_QWORD **)(a1 + 128), (_QWORD *)*v6 != v4) )
  {
    __fastfail(3u);
  }
  *v6 = a2;
  a2[1] = v6;
  *(_QWORD *)(a1 + 128) = v4;
  *v4 = v4;
  *(_DWORD *)(a1 + 140) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
}
