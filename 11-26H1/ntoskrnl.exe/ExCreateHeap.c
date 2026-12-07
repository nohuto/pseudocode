/*
 * XREFs of ExCreateHeap
 * Callers:
 *     ExInitializePagedHeaps
 *     ExInitializePoolHeapManagement
 * Callees:
 *     RtlpHpHeapCreate
 */

__int64 __fastcall ExCreateHeap(__int128 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int128 v3; // xmm0
  unsigned __int64 v5; // rax
  char v7; // dl
  char v8; // r8
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  *((_QWORD *)&v9 + 1) = *((_QWORD *)a1 + 1);
  v5 = RtlpHpHeapCreate(a2, a2, (__int64)a3, (char *)&v9, v3);
  if ( !v5 )
  {
    return 3221225495LL;
  }
  v7 = *(_BYTE *)(v5 + 333);
  v8 = *(_BYTE *)(v5 + 525);
  *a3 = v5;
  *(_BYTE *)(v5 + 333) = v7 | 0x10;
  *(_BYTE *)(v5 + 525) = v8 | 0x10;
  if ( (ExPoolRegistryState & 1) == 0 )
  {
    *(_BYTE *)(v5 + 333) = v7 | 0x30;
    *(_BYTE *)(v5 + 525) = v8 | 0x30;
  }
  return 0LL;
}
