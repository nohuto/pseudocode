/*
 * XREFs of RtlpHpStackLoggingEnabled
 * Callers:
 *     RtlpAllocateNTHeapInternal
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpFreeNTHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpStackLoggingEnabled(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rax
  __int64 v3; // rdx

  if ( (dword_1801C48C8 & 1) == 0 || (dword_1801C48C8 & 2) == 0 || !NtCurrentPeb()->ProcessHeap )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return 1LL;
  }
  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 != -571548178 && (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    return 0LL;
  }
  v2 = 56LL;
  if ( v1 != -571548178 )
  {
    v2 = 392LL;
  }
  v3 = *(_QWORD *)(v2 + a1);
  return v3 && (*(_BYTE *)(v3 + 24) & 1) == 0;
}
