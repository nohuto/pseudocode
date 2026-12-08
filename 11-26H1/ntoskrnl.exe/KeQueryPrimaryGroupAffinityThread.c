/*
 * XREFs of KeQueryPrimaryGroupAffinityThread
 * Callers:
 *     NtGetCurrentProcessorNumber
 *     NtQueryInformationThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

void __fastcall KeQueryPrimaryGroupAffinityThread(struct _KTHREAD *a1, __int64 a2)
{
  _KAFFINITY_EX *Affinity; // rcx
  __int64 AffinityPrimaryGroup; // rax
  unsigned __int64 v6; // rcx
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  *(_DWORD *)(a2 + 10) = 0;
  *(_WORD *)(a2 + 14) = 0;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, &v8);
  *(_WORD *)(a2 + 8) = a1->AffinityPrimaryGroup;
  Affinity = a1->Affinity;
  AffinityPrimaryGroup = a1->AffinityPrimaryGroup;
  if ( (unsigned __int16)AffinityPrimaryGroup >= Affinity->Count )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = Affinity->Bitmap[AffinityPrimaryGroup];
  }
  v7 = v8;
  *(_QWORD *)a2 = v6;
  KiReleaseThreadLockLowerIrql((__int64)a1, v7);
}
