/*
 * XREFs of RtlpOptimizeWaitOnAddressWaitList
 * Callers:
 *     RtlpWaitOnAddress
 *     RtlWaitOnAddress
 * Callees:
 *     RtlpWaitOnAddressWakeEntireList
 */

int __fastcall RtlpOptimizeWaitOnAddressWaitList(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int64 v3; // rdx
  _QWORD *v4; // r8
  __int64 i; // r9
  _QWORD *v6; // rcx
  char v7; // r8
  signed __int64 v8; // rtt

  v1 = *a1;
  do
  {
    v3 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
    v4 = (_QWORD *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
    for ( i = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFFCuLL) + 32); !i; i = v4[4] )
    {
      v6 = v4;
      v4 = (_QWORD *)v4[2];
      v4[3] = v6;
    }
    *(_QWORD *)(v3 + 32) = i;
    v7 = v1 & 1;
    if ( (v1 & 1) != 0 )
    {
      v3 = 0LL;
    }
    v8 = v1;
    v1 = _InterlockedCompareExchange64(a1, v3, v1);
  }
  while ( v8 != v1 );
  if ( v7 )
  {
    LODWORD(v1) = RtlpWaitOnAddressWakeEntireList(v1);
  }
  return v1;
}
