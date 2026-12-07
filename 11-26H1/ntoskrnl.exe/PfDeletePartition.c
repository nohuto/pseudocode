/*
 * XREFs of PfDeletePartition
 * Callers:
 *     MiDeletePartitionResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     PfpPartitionCleanup
 *     PfpPartitionFromParent
 *     PfpPartitionRemoveFromGlobals
 *     PfpTraceLogPfPartitionId
 */

char __fastcall PfDeletePartition(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  int v4; // esi
  int v6; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7[2]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]

  v2 = (__int64 *)PfpPartitionFromParent(a1);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = PfpTraceLogPfPartitionId(v2);
    if ( (unsigned int)dword_140E07388 > 4 && tlgKeywordOn((__int64)&dword_140E07388, 1LL) )
    {
      v6 = v4;
      v8 = &v6;
      v9 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)&word_14004ACEE, 0LL, 0LL, 3u, v7);
    }
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 16));
    PfpPartitionRemoveFromGlobals((_QWORD *)v3);
    PfpPartitionCleanup(v3);
    ExFreePoolWithTag((PVOID)v3, 'tPfP');
    LOBYTE(v2) = (_BYTE)MmBadPointer;
    *(_QWORD *)(a1 + 32) = MmBadPointer;
    if ( (unsigned int)dword_140E07388 > 4 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_140E07388, 1LL);
      if ( (_BYTE)v2 )
      {
        v6 = v4;
        v8 = &v6;
        v9 = 4LL;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_140E07388,
                       (unsigned __int8 *)&byte_14004AD57,
                       0LL,
                       0LL,
                       3u,
                       v7);
      }
    }
  }
  return (char)v2;
}
