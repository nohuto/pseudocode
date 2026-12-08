/*
 * XREFs of InterlockedPushListSList
 * Callers:
 *     LdrpInitializeProcess
 *     RtlInterlockedPushListSListEx
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     <none>
 */

__int64 __fastcall InterlockedPushListSList(_QWORD *a1, signed __int64 a2, PSLIST_ENTRY a3, __int16 a4)
{
  __int128 v6; // rax
  _SLIST_ENTRY *v7; // r10
  signed __int64 v8; // rbx
  __int128 v9; // rt0
  unsigned __int8 v10; // tt

  _m_prefetchw(a1);
  *(_QWORD *)&v6 = *a1;
  *((_QWORD *)&v6 + 1) = a1[1];
  do
  {
    v7 = (_SLIST_ENTRY *)*((_QWORD *)&v6 + 1);
    LOBYTE(v7) = BYTE8(v6) & 0xF0;
    a3->Next = v7;
    v8 = v6 + 0x20000;
    LOWORD(v8) = v6 + a4;
    v9 = v6;
    v10 = _InterlockedCompareExchange128(a1, a2, v8, (signed __int64 *)&v9);
    v6 = v9;
  }
  while ( !v10 );
  return (__int64)v7;
}
