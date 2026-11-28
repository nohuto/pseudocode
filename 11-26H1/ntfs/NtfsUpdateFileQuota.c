/*
 * XREFs of NtfsUpdateFileQuota @ 0x1401204B8
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x140030618 (NtfsConditionallyUpdateQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     NtfsMoveQuotaOwner @ 0x14011FA94 (NtfsMoveQuotaOwner.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCreateIndex @ 0x14016E048 (NtfsCreateIndex.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TotalUserQuotaCharge @ 0x14003306C (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_389781816__private_IsEnabledDeviceUsageNoInline @ 0x14004D2F8 (Feature_389781816__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsPostUserLimit @ 0x1400E7148 (NtfsPostUserLimit.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x14027E184 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 *v9; // rbx
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  __int64 v18; // [rsp+98h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-B8h]
  PVOID Bcb; // [rsp+B0h] [rbp-A8h]
  _QWORD v21[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v22; // [rsp+168h] [rbp+10h] BYREF
  _QWORD *v23; // [rsp+170h] [rbp+18h]
  int v24; // [rsp+178h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v22 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v7 = *(_QWORD *)(a2 + 120);
  v8 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A1305u);
    NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 2757381LL);
  }
  memset(v21, 0, 0x58uLL);
  Bcb = 0LL;
  v9 = (__int64 *)(a2 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2757412, v10, (__int64)v9, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A1324LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A1324u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, v9, a2, 2757412LL);
  }
  v11 = v21[0];
  v12 = *(unsigned __int16 *)(v21[0] + 20LL);
  v22 = *(_QWORD *)(v12 + v21[0] + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v13 = v22;
  if ( v22 < 0 )
  {
    v13 = 0LL;
    v22 = 0LL;
  }
  if ( v24 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 56, (int)&v22, Length, 0, 0, 0, 0, v21);
  }
  else
  {
    *(_QWORD *)(v12 + v11 + 56) = v13;
  }
  NtfsAcquireQuotaControl(a1);
  v14 = NtfsAddStructToRollbackList(a1, 1858LL, v7, 1LL);
  v15 = *(_DWORD *)(v14 + 4);
  if ( (v15 & 1) == 0 )
  {
    *(_QWORD *)(v14 + 32) = *(_QWORD *)(v7 + 64);
    *(_DWORD *)(v14 + 4) = v15 | 1;
  }
  NtOfsFindRecord(a1, *(_QWORD *)(v8 + 136), (__int64)&v18, v7 + 16);
  Feature_389781816__private_IsEnabledDeviceUsageNoInline();
  NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 104));
  NtfsCleanupAttributeContext(v16, v21);
  if ( Bcb )
    CcUnpinData(Bcb);
}
