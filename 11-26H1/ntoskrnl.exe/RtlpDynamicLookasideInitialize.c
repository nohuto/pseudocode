/*
 * XREFs of RtlpDynamicLookasideInitialize
 * Callers:
 *     ExInitializePagedHeaps
 *     ExInitializePoolHeapManagement
 *     ExpPoolHeapCreate
 * Callees:
 *     InitializeSListHead
 *     memset_0
 */

void __fastcall RtlpDynamicLookasideInitialize(_DWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx

  memset_0(a1, 0, 0x1040uLL);
  v2 = 0LL;
  a1[2] = 63;
  a1[3] = 16;
  do
  {
    v3 = v2 << 6;
    InitializeSListHead((PSLIST_HEADER)&a1[16 * v2++ + 16]);
    *(_QWORD *)((char *)a1 + v3 + 80) = 0x1000000LL;
    *(_QWORD *)((char *)a1 + v3 + 88) = 0LL;
    *(_QWORD *)((char *)a1 + v3 + 96) = 0LL;
    *(_DWORD *)((char *)a1 + v3 + 104) = 0;
  }
  while ( v2 != 64 );
}
