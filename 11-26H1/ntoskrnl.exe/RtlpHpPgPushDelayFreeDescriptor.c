/*
 * XREFs of RtlpHpPgPushDelayFreeDescriptor
 * Callers:
 *     RtlpHpPgContextFree
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 */

_QWORD *__fastcall RtlpHpPgPushDelayFreeDescriptor(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  char v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v4 = 0LL;
  v5 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 96), *(unsigned __int8 *)(a1 + 90));
  if ( ((unsigned __int64)*(unsigned int *)(a1 + 140) << 8) + 256 > *(unsigned int *)(a1 + 92) )
  {
    v4 = *(_QWORD **)(a1 + 128);
    if ( *v4 != a1 + 120 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
    {
LABEL_6:
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 128) = v6;
    *v6 = a1 + 120;
    --*(_DWORD *)(a1 + 140);
  }
  v7 = (_QWORD *)(a1 + 120);
  v8 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(v8 + 8) != a1 + 120 )
  {
    goto LABEL_6;
  }
  *a2 = v8;
  a2[1] = v7;
  *(_QWORD *)(v8 + 8) = a2;
  *v7 = a2;
  ++*(_DWORD *)(a1 + 140);
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 96), *(unsigned __int8 *)(a1 + 90), v5);
  return v4;
}
