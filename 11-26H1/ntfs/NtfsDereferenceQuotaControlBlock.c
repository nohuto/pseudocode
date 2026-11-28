/*
 * XREFs of NtfsDereferenceQuotaControlBlock @ 0x14017FD28
 * Callers:
 *     NtfsClearPerFileQuota @ 0x1400E5C60 (NtfsClearPerFileQuota.c)
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1400FBF08 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1400FCC34 (TxfPurgeTxfQuotaReferences.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsReleaseQuotaControl @ 0x14023351C (NtfsReleaseQuotaControl.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID **a2, char a3)
{
  int v6; // edi
  PVOID *v7; // rdi
  __int64 v8; // [rsp+0h] [rbp-58h] BYREF

  v6 = *(_DWORD *)(a1 + 4516);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  if ( v6 == *(_DWORD *)(a1 + 4516) )
  {
    v7 = *a2;
LABEL_9:
    if ( !*((_DWORD *)v7 + 3) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4516));
      ExFreePoolWithTag(v7[5], 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), v7);
    }
    goto LABEL_11;
  }
  v7 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), (char *)&v8 + 116);
  if ( v7 )
    goto LABEL_9;
LABEL_11:
  if ( !a3 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  *a2 = 0LL;
}
