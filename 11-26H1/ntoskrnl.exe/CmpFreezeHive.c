/*
 * XREFs of CmpFreezeHive
 * Callers:
 *     CmpPerformUnloadKey
 * Callees:
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpEnumerateAllOpenSubKeys
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlockUnsafe
 */

__int64 __fastcall CmpFreezeHive(__int64 a1, void *a2)
{
  __int64 v2; // rsi
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)a1);
  if ( a2 && (v5 = CmpRecordUnloadEventForHive(v2, a2), v5 < 0) )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)a1);
  }
  else
  {
    CmpEnumerateAllOpenSubKeys(a1, 0, (__int64)CmpSearchAndTagNoDelayCloseWorker, (__int64)&v7, a1, 0LL, 0LL);
    *(_WORD *)(a1 + 8) |= 0x20u;
    v5 = 0;
    *(_BYTE *)(v2 + 2952) = 1;
    *(_QWORD *)(v2 + 2944) = a1;
  }
  return (unsigned int)v5;
}
