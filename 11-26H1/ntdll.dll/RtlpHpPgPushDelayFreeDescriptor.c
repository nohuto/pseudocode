/*
 * XREFs of RtlpHpPgPushDelayFreeDescriptor
 * Callers:
 *     RtlpHpPgContextFree
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpPgFreeDescriptorAndAllocation
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpPgPushDelayFreeDescriptor(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx

  v4 = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
  if ( *(_DWORD *)(a1 + 140) == *(unsigned __int16 *)(a1 + 92) )
  {
    v4 = *(_QWORD **)(a1 + 128);
    if ( *v4 != a1 + 120 || (v5 = (_QWORD *)v4[1], (_QWORD *)*v5 != v4) )
    {
LABEL_6:
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 128) = v5;
    *v5 = a1 + 120;
    --*(_DWORD *)(a1 + 140);
  }
  v6 = (_QWORD *)(a1 + 120);
  v7 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(v7 + 8) != a1 + 120 )
  {
    goto LABEL_6;
  }
  *a2 = v7;
  a2[1] = v6;
  *(_QWORD *)(v7 + 8) = a2;
  *v6 = a2;
  ++*(_DWORD *)(a1 + 140);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
  if ( v4 )
  {
    RtlpHpPgFreeDescriptorAndAllocation(a1, (__int64)v4, 1);
  }
}
