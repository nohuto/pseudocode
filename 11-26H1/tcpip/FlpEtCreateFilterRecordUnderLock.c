/*
 * XREFs of FlpEtCreateFilterRecordUnderLock @ 0x1400B4A10
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1400B4810 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 */

KSPIN_LOCK *__fastcall FlpEtCreateFilterRecordUnderLock(__int64 a1, unsigned __int64 a2)
{
  PKSPIN_LOCK v2; // rdi
  KSPIN_LOCK *result; // rax
  KSPIN_LOCK *v5; // r8
  _QWORD *v6; // rax
  KSPIN_LOCK *v7; // rcx
  KSPIN_LOCK v8; // rax

  v2 = TeredoFilterSet;
  result = (KSPIN_LOCK *)FlpAllocateMemory(40LL);
  v5 = result;
  if ( result )
  {
    result[2] = a2;
    result[1] = (KSPIN_LOCK)result;
    *result = (KSPIN_LOCK)result;
    v6 = result + 3;
    v5[4] = (KSPIN_LOCK)v6;
    *v6 = v6;
    ++*((_DWORD *)v2 + 2);
    v7 = &v2[2 * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82) + 2];
    v8 = *v7;
    if ( *(KSPIN_LOCK **)(*v7 + 8) != v7 )
      __fastfail(3u);
    *v5 = v8;
    v5[1] = (KSPIN_LOCK)v7;
    *(_QWORD *)(v8 + 8) = v5;
    result = v5;
    *v7 = (KSPIN_LOCK)v5;
  }
  return result;
}
