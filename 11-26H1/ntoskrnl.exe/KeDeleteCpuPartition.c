/*
 * XREFs of KeDeleteCpuPartition
 * Callers:
 *     PspDeleteCpuPartition
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeCpuPartitionMoveCpus
 *     KiRundownAvailableCpusWorkItem
 *     memset_0
 */

void __fastcall KeDeleteCpuPartition(PVOID P, __int64 a2)
{
  struct _KAFFINITY_EX *v2; // rdi
  unsigned __int16 i; // cx
  struct _KAFFINITY_EX v6; // [rsp+20h] [rbp-138h] BYREF

  v2 = *(struct _KAFFINITY_EX **)P;
  for ( i = 0; i < v2->Count; ++i )
  {
    if ( v2->Bitmap[i] )
    {
      memset_0(&v6.8, 0, sizeof(v6.8));
      *(_QWORD *)&v6.Count = 2097153LL;
      memset_0(&v6.8, 0, sizeof(v6.8));
      RtlpCopyAffinityEx(&v6, 0x20u, v2);
      KeCpuPartitionMoveCpus(a2, (_WORD **)P, &v6, 1);
      break;
    }
  }
  KiRundownAvailableCpusWorkItem((_EX_RUNDOWN_REF *)P + 5);
  ExFreePoolWithTag(P, 0);
}
