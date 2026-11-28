/*
 * XREFs of WfpAlepSecureSocketDelete @ 0x1401557C4
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401316E0 (WfpAleDereferenceSecureSocketPolicy.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAlepDeactivateFilters @ 0x14017676C (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1401769B0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAleReleaseCredentialInformation @ 0x14017DF20 (WfpAleReleaseCredentialInformation.c)
 */

__int64 __fastcall WfpAlepSecureSocketDelete(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  _OWORD *v4; // rdi
  _OWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 112);
  v6 = 0LL;
  if ( v3 )
  {
    WfpAleReleaseCredentialInformation();
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    v1 = WfpAlepDeactivateFilters(a1);
    if ( v1 || (v1 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v6)) != 0 )
    {
      WfpReportError(v1, "WfpAlepSecureSocketDelete");
    }
    else
    {
      v4 = v6;
      *v6 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *(_DWORD *)v4 = 2;
      *(_OWORD *)((char *)v4 + 24) = *(_OWORD *)(a1 + 12);
      *(_OWORD *)((char *)v4 + 40) = *(_OWORD *)(a1 + 28);
      *((_DWORD *)v4 + 4) = 1;
      if ( KeGetCurrentIrql() )
        NetioInsertWorkQueue(&policyUpdateWorkQueue, (char *)v4 + 8);
      else
        WfpAlepPolicyUpdateWorkQueueRoutine((char *)v4 + 8);
    }
  }
  return v1;
}
